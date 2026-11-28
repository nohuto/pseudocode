/*
 * XREFs of sub_1800EA1D4 @ 0x1800EA1D4
 * Callers:
 *     sub_1800EA01C @ 0x1800EA01C (sub_1800EA01C.c)
 *     sub_18029E278 @ 0x18029E278 (sub_18029E278.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029EAB0 @ 0x18029EAB0 (sub_18029EAB0.c)
 */

__int64 __fastcall sub_1800EA1D4(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147467259;
  if ( *(_DWORD *)(a1 + 608) )
  {
    v5 = 0;
    *(_QWORD *)a3 = *(_QWORD *)(a1 + 592);
    return (unsigned int)v5;
  }
  if ( !a2 || (v5 = sub_18029EAB0(a1, a2, *(_QWORD *)(a1 + 472), a3), v5 < 0) )
  {
    if ( !*(_QWORD *)(a1 + 472) )
    {
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 120), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) < 0 )
        goto LABEL_14;
      v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a3);
      if ( v5 >= 0 && *(_DWORD *)a3 )
      {
        *(_DWORD *)(a1 + 608) = 1;
        *(_DWORD *)(a1 + 592) = *(_DWORD *)a3;
      }
      else
      {
        v5 = -2147467259;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v5 >= 0 )
      return (unsigned int)v5;
LABEL_14:
    *(_DWORD *)a3 = 0;
    v5 = 1;
    *(_DWORD *)(a3 + 4) = 1;
  }
  return (unsigned int)v5;
}
