/*
 * XREFs of sub_18040CBB0 @ 0x18040CBB0
 * Callers:
 *     sub_18015C670 @ 0x18015C670 (sub_18015C670.c)
 *     sub_18040CB40 @ 0x18040CB40 (sub_18040CB40.c)
 *     sub_18040CBF0 @ 0x18040CBF0 (sub_18040CBF0.c)
 * Callees:
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 */

__int64 __fastcall sub_18040CBB0(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // rcx
  __int64 v3; // r9
  _QWORD *v4; // r11

  sub_18005F468((_QWORD *)(a1 + 40));
  sub_18005F468((_QWORD *)(v1 + 72));
  *v4 = 2 * (v3 + *(_QWORD *)(v2 + 8)) + 8;
  return 0LL;
}
