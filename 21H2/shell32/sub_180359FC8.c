/*
 * XREFs of sub_180359FC8 @ 0x180359FC8
 * Callers:
 *     sub_18035A798 @ 0x18035A798 (sub_18035A798.c)
 *     sub_18035BA00 @ 0x18035BA00 (sub_18035BA00.c)
 *     sub_18035BD2C @ 0x18035BD2C (sub_18035BD2C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_180359FC8(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  sub_180034C40(a1);
  sub_180034C40(a1 + 1);
  v2 = a1[4];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  sub_180034C40(a1 + 4);
  v3 = a1[2];
  a1[2] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = a1[3];
  a1[3] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return LocalFree(a1);
}
