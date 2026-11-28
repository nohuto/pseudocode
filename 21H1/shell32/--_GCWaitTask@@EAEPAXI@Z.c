/*
 * XREFs of ??_GCWaitTask@@EAEPAXI@Z @ 0x69AB2F80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CWaitTask@@EAE@XZ @ 0x69AB2D2D (--1CWaitTask@@EAE@XZ.c)
 */

CWaitTask *__thiscall CWaitTask::`scalar deleting destructor'(CWaitTask *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CWaitTask::~CWaitTask(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __empty_global_delete();
    }
    else if ( this )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
