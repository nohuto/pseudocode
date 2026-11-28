/*
 * XREFs of sub_180375F20 @ 0x180375F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180298F10 @ 0x180298F10 (sub_180298F10.c)
 */

__int64 __fastcall sub_180375F20(__int64 a1, WCHAR *a2, unsigned int a3)
{
  unsigned int v6; // edi
  WCHAR String1[40]; // [rsp+20h] [rbp-88h] BYREF

  *a2 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 584LL))(a1);
  if ( v6 && (unsigned int)sub_180298F10(a1, String1, 33) && String1[0] && !lstrcmpiW(String1, a2) )
    sub_180092E30(a2, a3, (__int64)String1);
  return v6;
}
