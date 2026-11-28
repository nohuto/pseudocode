/*
 * XREFs of sub_1802888C8 @ 0x1802888C8
 * Callers:
 *     sub_1802891A0 @ 0x1802891A0 (sub_1802891A0.c)
 *     sub_1802891C0 @ 0x1802891C0 (sub_1802891C0.c)
 *     sub_180289470 @ 0x180289470 (sub_180289470.c)
 *     sub_180289490 @ 0x180289490 (sub_180289490.c)
 *     sub_1802894B0 @ 0x1802894B0 (sub_1802894B0.c)
 *     sub_1802895A0 @ 0x1802895A0 (sub_1802895A0.c)
 *     sub_180289910 @ 0x180289910 (sub_180289910.c)
 *     sub_180289A00 @ 0x180289A00 (sub_180289A00.c)
 *     sub_180289A20 @ 0x180289A20 (sub_180289A20.c)
 *     sub_1802DFBA0 @ 0x1802DFBA0 (sub_1802DFBA0.c)
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802888C8(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(0x78uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18010A35C((__int64)v7);
    v8[14] = a1;
    v8[2] = off_1805D9028;
    *v8 = off_1805D8FF8;
    v8[3] = off_1805D5630;
    v8[4] = off_1805D55D8;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  return v6;
}
