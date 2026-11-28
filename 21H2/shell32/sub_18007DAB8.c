/*
 * XREFs of sub_18007DAB8 @ 0x18007DAB8
 * Callers:
 *     sub_18007DA50 @ 0x18007DA50 (sub_18007DA50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18007DAB8(__int64 a1, int a2)
{
  HRESULT result; // eax
  int v5; // eax
  void *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &SID_STopLevelBrowser, &stru_18061E3A8, &ppvOut);
  if ( result >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 248);
    if ( a2 )
    {
      if ( !v5 )
      {
        v6 = ppvOut;
        *(_DWORD *)(a1 + 248) = 1;
        SHCORE_140(v6, &stru_18061E3C8, (a1 + 240) & -(__int64)(a1 != 0), a1 + 252);
      }
    }
    else if ( v5 )
    {
      if ( *(_DWORD *)(a1 + 252) )
        SHCORE_140(ppvOut, &stru_18061E3C8, 0LL, a1 + 252);
      *(_DWORD *)(a1 + 248) = 0;
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
