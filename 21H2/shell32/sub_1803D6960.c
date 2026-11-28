/*
 * XREFs of sub_1803D6960 @ 0x1803D6960
 * Callers:
 *     sub_18010D030 @ 0x18010D030 (sub_18010D030.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803D6960(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *a1 = off_1805D54F8;
  v2 = a1[3];
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    a1[3] = 0LL;
  }
  v3 = a1[2];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    a1[2] = 0LL;
  }
  v4 = (void *)a1[6];
  if ( v4 )
  {
    sub_180048D20(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1803D7290, 0LL);
    a1[6] = 0LL;
  }
  v5 = (void *)a1[4];
  if ( v5 )
  {
    CoTaskMemFree(v5);
    a1[4] = 0LL;
  }
}
