/*
 * XREFs of sub_180104E50 @ 0x180104E50
 * Callers:
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 * Callees:
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

BOOL __fastcall sub_180104E50(ITEMIDLIST *Buf1, ITEMIDLIST *Buf2, int a3)
{
  int v3; // ebx
  unsigned int v6; // ebp
  _DWORD *v7; // rdx

  v3 = 0;
  if ( !Buf1 || !Buf2 )
  {
    LOBYTE(v3) = Buf1 == Buf2;
    return v3;
  }
  if ( a3 )
  {
    v6 = sub_180094E58(Buf1, 0LL);
    if ( v6 == (unsigned int)sub_180094E58(Buf2, v7) )
      return memcmp(Buf1, Buf2, v6) == 0;
    return v3;
  }
  return ILIsEqual(Buf1, Buf2);
}
