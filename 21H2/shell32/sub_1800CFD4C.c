/*
 * XREFs of sub_1800CFD4C @ 0x1800CFD4C
 * Callers:
 *     sub_1800CF8EC @ 0x1800CF8EC (sub_1800CF8EC.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFD4C(__int64 a1, int a2)
{
  int v2; // eax
  HRESULT v3; // ebx
  BOOL v4; // edx
  unsigned int v5; // edi
  int v7; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 808);
  v3 = 0;
  if ( a2 )
  {
    v4 = v2 == 0;
    *(_DWORD *)(a1 + 808) = v2 + 1;
    v5 = v4;
  }
  else
  {
    v7 = v2 - 1;
    *(_DWORD *)(a1 + 808) = v7;
    if ( v7 )
      return (unsigned int)v3;
    v4 = 1;
    v5 = 0;
  }
  if ( v4 )
  {
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 552), &SID_STopLevelBrowser, &stru_180621C90, &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v3;
}
