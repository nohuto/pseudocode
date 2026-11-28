/*
 * XREFs of sub_18049D130 @ 0x18049D130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049D90C @ 0x18049D90C (sub_18049D90C.c)
 *     sub_18049DA2C @ 0x18049DA2C (sub_18049DA2C.c)
 */

__int64 __fastcall sub_18049D130(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a3 + 16) == -202 )
  {
    sub_18049D90C();
  }
  else if ( *(_DWORD *)(a3 + 16) == -101 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
  {
    sub_18049DA2C();
  }
  SetWindowLongPtrW(*(HWND *)(a1 + 8), 0, 0LL);
  return 1LL;
}
