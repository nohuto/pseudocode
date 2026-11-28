/*
 * XREFs of sub_18004F710 @ 0x18004F710
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18004F6A0 @ 0x18004F6A0 (sub_18004F6A0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18004F710(__int64 a1)
{
  HWND v1; // rcx
  BOOL result; // eax

  if ( (*(_BYTE *)(a1 + 72) & 8) != 0 )
    v1 = *(HWND *)(a1 + 48);
  else
    v1 = *(HWND *)(a1 + 40);
  if ( v1 )
    return SetWindowPos(v1, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  return result;
}
