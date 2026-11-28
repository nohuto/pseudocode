/*
 * XREFs of sub_1800BB098 @ 0x1800BB098
 * Callers:
 *     sub_1800BB050 @ 0x1800BB050 (sub_1800BB050.c)
 *     sub_18031DD88 @ 0x18031DD88 (sub_18031DD88.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800BB4A8 @ 0x1800BB4A8 (sub_1800BB4A8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_1800BB098(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  _UNKNOWN **result; // rax
  __int64 v7; // rcx

  *a1 = &off_1805C0B68;
  a1[1] = off_1805C0B28;
  a1[2] = off_1805C0B00;
  a1[3] = off_1805C0AE0;
  a1[4] = off_1805C0AC0;
  a1[5] = off_1805C0AA0;
  a1[6] = off_1805C0A78;
  a1[7] = off_1805C0A50;
  a1[8] = off_1805C0A20;
  sub_1800BB4A8();
  v2 = (void *)a1[16];
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180050B30, 0LL);
    a1[16] = 0LL;
  }
  v3 = a1[17];
  if ( v3 )
  {
    a1[17] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = a1[14];
  if ( v4 )
  {
    a1[14] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (void *)a1[13];
  a1[13] = 0LL;
  if ( v5 )
    CoTaskMemFree(v5);
  result = &off_1805C0928;
  a1[8] = &off_1805C0928;
  v7 = a1[9];
  a1[9] = 0LL;
  if ( v7 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return result;
}
