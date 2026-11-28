/*
 * XREFs of ??_GCSyncStatusHandler@@EAEPAXI@Z @ 0x698EC6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncStatusHandler@@EAE@XZ @ 0x698EC6FE (--1CSyncStatusHandler@@EAE@XZ.c)
 */

CSyncStatusHandler *__thiscall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
