/*
 * XREFs of sub_18042B8D4 @ 0x18042B8D4
 * Callers:
 *     sub_18042BAB0 @ 0x18042BAB0 (sub_18042BAB0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18042B8D4(__int64 *a1)
{
  __int64 *v2; // rdi
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  *a1 = (__int64)&off_1805B1528;
  a1[25] = (__int64)off_1805B1510;
  a1[26] = (__int64)off_1805B14E8;
  a1[28] = (__int64)off_1805B14B0;
  a1[29] = (__int64)off_1805B1478;
  a1[30] = (__int64)off_1805B1440;
  a1[31] = (__int64)off_1805B13F0;
  v2 = a1 + 41;
  v3 = (int (__fastcall ***)(_QWORD, void *, __int64 *))a1[41];
  if ( v3 )
  {
    if ( (**v3)(v3, &unk_18066B198, &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 32LL))(*v2, 0LL);
  }
  sub_1800056F0(v2);
  sub_1800F0414((DirectUI::Element *)a1);
}
