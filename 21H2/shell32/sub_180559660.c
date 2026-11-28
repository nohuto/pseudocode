/*
 * XREFs of sub_180559660 @ 0x180559660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180558B2C @ 0x180558B2C (sub_180558B2C.c)
 */

BOOL __fastcall sub_180559660(__int64 a1)
{
  unsigned int v1; // edx
  BOOL result; // eax

  v1 = *(_DWORD *)(a1 + 252);
  if ( (v1 & 4) == 0 )
    return sub_180558B2C(*(HWND *)(a1 + 48), (v1 >> 1) & 1);
  return result;
}
