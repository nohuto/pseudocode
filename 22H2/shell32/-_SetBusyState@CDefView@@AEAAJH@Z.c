/*
 * XREFs of ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x18004127C
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D358 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18004040C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_SetBusyState(CDefView *this, int a2)
{
  int v2; // eax
  HRESULT v3; // ebx
  BOOL v4; // edx
  unsigned int v5; // edi
  int v7; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 202);
  v3 = 0;
  if ( a2 )
  {
    v4 = v2 == 0;
    *((_DWORD *)this + 202) = v2 + 1;
    v5 = v4;
  }
  else
  {
    v7 = v2 - 1;
    *((_DWORD *)this + 202) = v7;
    if ( v7 )
      return (unsigned int)v3;
    v4 = 1;
    v5 = 0;
  }
  if ( v4 )
  {
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 69),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v3;
}
