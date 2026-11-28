/*
 * XREFs of sub_180572C30 @ 0x180572C30
 * Callers:
 *     sub_180570270 @ 0x180570270 (sub_180570270.c)
 *     sub_180570320 @ 0x180570320 (sub_180570320.c)
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_180572C30(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r8d
  unsigned int result; // eax

  v2 = *(_DWORD *)(a1 + 496);
  v3 = *(_DWORD *)(a1 + 424) & 4;
  if ( a2 )
  {
    result = v2 & 0xFFFFFFF6 | 8;
    *(_DWORD *)(a1 + 496) = result;
    if ( !v3 )
      return result;
    result |= 0x10000u;
  }
  else
  {
    result = v2 & 0xFFFFFFF7;
    *(_DWORD *)(a1 + 496) = result;
    if ( !v3 )
      return result;
    result &= ~0x10000u;
  }
  *(_DWORD *)(a1 + 496) = result;
  return result;
}
