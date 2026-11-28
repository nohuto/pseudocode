/*
 * XREFs of ?Release@CRefThread@@UAGKXZ @ 0x1035D650
 * Callers:
 *     ?Release@CDuiRefThread@@UAGKXZ @ 0x1035D640 (-Release@CDuiRefThread@@UAGKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

signed __int32 __stdcall CRefThread::Release(CRefThread *this)
{
  void *v1; // esi
  signed __int32 v2; // ebx
  LPARAM v4; // [esp+0h] [ebp-14h]
  DWORD idThread; // [esp+Ch] [ebp-8h]

  v1 = (void *)*((_DWORD *)this + 3);
  idThread = *((_DWORD *)this + 2);
  v2 = _InterlockedDecrement(*((volatile signed __int32 **)this + 1));
  if ( !v2 )
    (*(void (__thiscall **)(CRefThread *, int))(*(_DWORD *)this + 16))(this, 1);
  if ( idThread != GetCurrentThreadId() )
  {
    if ( v1 )
      SetEvent(v1);
    else
      PostThreadMessageW(idThread, 0, 0LL, v4);
  }
  return v2;
}
