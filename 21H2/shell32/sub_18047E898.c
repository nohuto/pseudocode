/*
 * XREFs of sub_18047E898 @ 0x18047E898
 * Callers:
 *     sub_18047E5A0 @ 0x18047E5A0 (sub_18047E5A0.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 */

__int64 __fastcall sub_18047E898(IShellFolder *psf, _WORD *a2, _WORD *a3)
{
  BOOL v5; // ebx
  __int64 v6; // r8
  BOOL v7; // ecx

  v5 = sub_18008A1F8(psf, a2, (__int64)a3, 541065216) == 0x20000000;
  v7 = sub_18008A1F8(psf, a3, v6, 541065216) == 0x20000000;
  if ( v5 )
    return (unsigned int)(v7 - 1);
  else
    return v7;
}
