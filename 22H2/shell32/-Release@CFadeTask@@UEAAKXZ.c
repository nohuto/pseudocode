/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ @ 0x1800D41E0
 * Callers:
 *     CFadeTask_CreateInstance @ 0x1800D4150 (CFadeTask_CreateInstance.c)
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x18055EAC0 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFadeTask::Release(CFadeTask *this)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFadeTask::`vftable';
    v4 = (HWND)*((_QWORD *)this + 2);
    if ( v4 )
      SendNotifyMessageW(v4, 0x10u, 0LL, 0LL);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
