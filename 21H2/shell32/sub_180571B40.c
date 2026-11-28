/*
 * XREFs of sub_180571B40 @ 0x180571B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056B2B0 @ 0x18056B2B0 (sub_18056B2B0.c)
 *     sub_1805714EC @ 0x1805714EC (sub_1805714EC.c)
 */

__int64 __fastcall sub_180571B40(__int64 a1, __int64 a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*(_BYTE *)(a1 + 120) & 0x20) == 0 )
    return sub_18056B2B0(a1, a2);
  sub_1805714EC(a1 - 376, *(_DWORD *)(a2 + 24));
  return 2LL;
}
