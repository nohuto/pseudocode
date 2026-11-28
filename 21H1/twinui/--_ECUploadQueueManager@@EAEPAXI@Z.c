/*
 * XREFs of ??_ECUploadQueueManager@@EAEPAXI@Z @ 0x1020F050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUploadQueueManager@@EAE@XZ @ 0x1020EFBB (--1CUploadQueueManager@@EAE@XZ.c)
 */

CUploadQueueManager *__thiscall CUploadQueueManager::`vector deleting destructor'(CUploadQueueManager *this, char a2)
{
  CUploadQueueManager::~CUploadQueueManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
