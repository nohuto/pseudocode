/*
 * XREFs of sub_180585A0C @ 0x180585A0C
 * Callers:
 *     sub_180585D60 @ 0x180585D60 (sub_180585D60.c)
 * Callees:
 *     sub_18006E0A4 @ 0x18006E0A4 (sub_18006E0A4.c)
 */

__int64 __fastcall sub_180585A0C(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // r8
  _QWORD *v3; // rcx

  sub_18006E0A4((_QWORD *)(a1 + 16));
  *(_DWORD *)(v2 + 32) = 1;
  *(_QWORD *)(v2 + 8) = off_1805F6230;
  *v3 = off_1805F6200;
  *(_QWORD *)v2 = off_1805F6250;
  *(_QWORD *)(v2 + 40) = v1;
  if ( v1 )
    *v1 = 0LL;
  return v2;
}
