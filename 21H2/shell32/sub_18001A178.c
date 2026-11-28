/*
 * XREFs of sub_18001A178 @ 0x18001A178
 * Callers:
 *     sub_18001A090 @ 0x18001A090 (sub_18001A090.c)
 * Callees:
 *     sub_18006BD68 @ 0x18006BD68 (sub_18006BD68.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A178(__int64 a1)
{
  __int64 v2; // rcx

  sub_18006BD68();
  v2 = qword_180701B38;
  *(_QWORD *)a1 = off_1805B1738;
  *(_QWORD *)(a1 + 8) = off_1805B1718;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)a1 = off_1805B16D0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805B16B0;
  return a1;
}
