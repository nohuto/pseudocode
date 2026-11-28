/*
 * XREFs of sub_18049F2B0 @ 0x18049F2B0
 * Callers:
 *     sub_18049ED74 @ 0x18049ED74 (sub_18049ED74.c)
 *     sub_18049EE74 @ 0x18049EE74 (sub_18049EE74.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18049FDD0 @ 0x18049FDD0 (sub_18049FDD0.c)
 */

__int64 __fastcall sub_18049F2B0(__int64 a1)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  sub_18049FDD0(a1);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = 0;
  *(_QWORD *)(a1 + 24) = EventW;
  if ( !EventW )
    return (unsigned int)sub_1800B4744();
  return v3;
}
