/*
 * XREFs of sub_1800880A0 @ 0x1800880A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800880A0(__int64 a1, const WCHAR *a2, char a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v10[528]; // [rsp+40h] [rbp-238h] BYREF

  v6 = sub_180093F10(v10, 260LL, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s", a2);
  if ( v6 < 0 )
    goto LABEL_9;
  v9 = 0LL;
  v6 = QuerySourceCreateFromKey(-2147483647LL, v10, 0LL, &unk_18061EEC0, &v9);
  if ( v6 >= 0 )
    v6 = sub_1800A0204(v7, v9, a2, a1 + 8);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v6 < 0 )
  {
LABEL_9:
    if ( (a3 & 1) == 0 && (int)sub_1800864AC(a2, (__int64)&pszStart, (__int64 *)(a1 + 8)) >= 0 )
      return 0;
  }
  return (unsigned int)v6;
}
