/*
 * XREFs of sub_18031B940 @ 0x18031B940
 * Callers:
 *     sub_180158660 @ 0x180158660 (sub_180158660.c)
 *     sub_180158670 @ 0x180158670 (sub_180158670.c)
 *     sub_180158680 @ 0x180158680 (sub_180158680.c)
 *     sub_180158690 @ 0x180158690 (sub_180158690.c)
 *     sub_1801586A0 @ 0x1801586A0 (sub_1801586A0.c)
 *     sub_1801586B0 @ 0x1801586B0 (sub_1801586B0.c)
 *     sub_1801586C0 @ 0x1801586C0 (sub_1801586C0.c)
 *     sub_1801586D0 @ 0x1801586D0 (sub_1801586D0.c)
 *     sub_180319A54 @ 0x180319A54 (sub_180319A54.c)
 *     sub_180319CFC @ 0x180319CFC (sub_180319CFC.c)
 *     sub_180319DBC @ 0x180319DBC (sub_180319DBC.c)
 *     sub_18031C30C @ 0x18031C30C (sub_18031C30C.c)
 *     sub_18031D288 @ 0x18031D288 (sub_18031D288.c)
 *     sub_18031DC80 @ 0x18031DC80 (sub_18031DC80.c)
 * Callees:
 *     sub_180319CC0 @ 0x180319CC0 (sub_180319CC0.c)
 */

__int64 __fastcall sub_18031B940(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_180319CC0((LPVOID)a1, 1);
  return v1;
}
