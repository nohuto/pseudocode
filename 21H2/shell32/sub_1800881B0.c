/*
 * XREFs of sub_1800881B0 @ 0x1800881B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800881B0(__int64 a1, const WCHAR *a2, char a3)
{
  HKEY v6; // rax
  HKEY v7; // rdi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  LODWORD(v6) = PathIsRootW_0((LPCWSTR)0x6001);
  v7 = v6;
  if ( !v6 )
  {
    v9 = -2147024894;
LABEL_9:
    if ( (a3 & 1) == 0 && (int)sub_1800864AC(a2, (__int64)&pszStart, (__int64 *)(a1 + 8)) >= 0 )
      return 0;
    return (unsigned int)v9;
  }
  v11 = 0LL;
  v9 = QuerySourceCreateFromKey(v6, 0LL, 0LL, &unk_18061EEC0, &v11);
  if ( v9 >= 0 )
    v9 = sub_1800A0204(v8, v11, a2, a1 + 8);
  RegCloseKey(v7);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v9 < 0 )
    goto LABEL_9;
  return (unsigned int)v9;
}
