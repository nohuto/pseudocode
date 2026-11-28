/*
 * XREFs of sub_18004BC60 @ 0x18004BC60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004BC60(_OWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-18h] BYREF

  v5 = 1;
  if ( a3 && (*(int (__fastcall **)(_QWORD, LPCWSTR *))(*(_QWORD *)*a2 + 48LL))(*a2, &pszStr1) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
    {
      v5 = 0;
      *(_OWORD *)(a3 + 8) = *a1;
    }
    CoTaskMemFree((LPVOID)pszStr1);
  }
  return v5;
}
