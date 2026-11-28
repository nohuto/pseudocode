/*
 * XREFs of sub_1804F9640 @ 0x1804F9640
 * Callers:
 *     sub_18050B180 @ 0x18050B180 (sub_18050B180.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 sub_1804F9640()
{
  BOOL v0; // ebx
  __int64 v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp+150h] BYREF

  v0 = 0;
  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))qword_180703DB0)(qword_180703DB0, &unk_180671248, &v2) >= 0 )
  {
    v3 = 260;
    if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v2 + 48LL))(v2, psz2, &v3, 10LL) >= 0 )
    {
      v3 = 260;
      if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v2 + 48LL))(v2, psz1, &v3, 9LL) >= 0 )
        v0 = StrCmpW(psz1, psz2) != 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v0;
}
