#ifndef ___HTTP_FILEMANAGER_H
#define ___HTTP_FILEMANAGER_H

#define LS_COMMAND_LINE "ls -FAH1"

#ifdef __NetBSD__
#define LS_COMMAND_LINE "ls -FA1"
#else
#define LS_COMMAND_LINE "ls -FAH1"
#endif

void processPOSTfilemanager(int sock, char *request_line);

void processPOSTupload(int sock, char *baseFolder);

void sendListResponse(int sock, char *cwd);

void sendDetailsResponse(int sock, char *cwd, char *obj);

void sendTextFileEditorResponse(int sock, char *cwd, char *object);

void sendHttpFileDownloadResponse(int sock, char *cwd, char *obj);

void processMultipartPost(int sock, long content_len, char *boundary);


#endif

