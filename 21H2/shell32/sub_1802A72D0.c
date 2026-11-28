/*
 * XREFs of sub_1802A72D0 @ 0x1802A72D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A72D0(__int64 a1)
{
  int (__fastcall *v2)(__int64, _QWORD, LPVOID *); // rbx
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  int v5; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v6[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*(_BYTE *)(a1 + 192) )
  {
    *(_WORD *)(a1 + 192) = 1;
    if ( (*(_DWORD *)(a1 + 24) & 0x210) == 0 )
    {
      pv = 0LL;
      v2 = *(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 32LL);
      sub_1800AF488(&pv, 0LL);
      if ( v2(a1, 0LL, &pv) >= 0
        && (int)sub_180093F10((char *)v6, 260LL, (const char *)L"%s_%s", pv, *(_QWORD *)(a1 + 32)) >= 0
        && (sub_1800C41E4(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
              v6,
              &v5) < 0
         || v5) )
      {
        *(_BYTE *)(a1 + 193) = 1;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
  }
  return *(unsigned __int8 *)(a1 + 193);
}
