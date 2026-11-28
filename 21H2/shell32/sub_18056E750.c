/*
 * XREFs of sub_18056E750 @ 0x18056E750
 * Callers:
 *     sub_18056E2B0 @ 0x18056E2B0 (sub_18056E2B0.c)
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180570600 @ 0x180570600 (sub_180570600.c)
 *     sub_180573440 @ 0x180573440 (sub_180573440.c)
 * Callees:
 *     sub_18055D1C4 @ 0x18055D1C4 (sub_18055D1C4.c)
 */

HWND __fastcall sub_18056E750(__int64 a1)
{
  __int64 v1; // rax
  HWND v2; // rbx

  v1 = *(_QWORD *)(a1 + 416);
  if ( *(_QWORD *)(v1 + 272) )
    v2 = (HWND)sub_18055D1C4(*(_QWORD *)(v1 + 272));
  else
    v2 = 0LL;
  if ( v2 )
    SetWindowPos(v2, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  return v2;
}
