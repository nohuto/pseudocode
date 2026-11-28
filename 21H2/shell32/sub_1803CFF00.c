/*
 * XREFs of sub_1803CFF00 @ 0x1803CFF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CFF00(__int64 a1, int a2, PCWSTR *a3, _DWORD *a4)
{
  unsigned int v7; // ebp
  int v8; // eax
  PCWSTR psz2; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-30h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !a2 || !*(_QWORD *)(a1 + 1304) )
    return 2147942487LL;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCWSTR *, _BYTE *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           1LL,
           &psz2,
           v11);
    if ( v7 )
      break;
    v8 = lstrlenW(*(LPCWSTR *)(a1 + 1312));
    if ( !StrCmpNIW_0(*(PCWSTR *)(a1 + 1312), psz2, v8) )
    {
      *a3 = psz2;
      if ( a4 )
        *a4 = 1;
      return v7;
    }
    CoTaskMemFree((LPVOID)psz2);
  }
  return v7;
}
