/*
 * XREFs of sub_18036CD40 @ 0x18036CD40
 * Callers:
 *     sub_180368C30 @ 0x180368C30 (sub_180368C30.c)
 *     sub_180369CF0 @ 0x180369CF0 (sub_180369CF0.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 *     sub_18036C6A0 @ 0x18036C6A0 (sub_18036C6A0.c)
 *     sub_18036D728 @ 0x18036D728 (sub_18036D728.c)
 *     sub_18036DAA4 @ 0x18036DAA4 (sub_18036DAA4.c)
 *     sub_18036DBF8 @ 0x18036DBF8 (sub_18036DBF8.c)
 *     sub_180370AF0 @ 0x180370AF0 (sub_180370AF0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18036DDB8 @ 0x18036DDB8 (sub_18036DDB8.c)
 */

__int64 __fastcall sub_18036CD40(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E1450;
    sub_18036DDB8();
    sub_1800056F0((__int64 *)lpMem + 24);
    sub_1800056F0((__int64 *)lpMem + 23);
    sub_18011498C(lpMem);
  }
  return v2;
}
