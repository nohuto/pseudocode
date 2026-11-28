/*
 * XREFs of sub_1800F8E10 @ 0x1800F8E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F8ED8 @ 0x1800F8ED8 (sub_1800F8ED8.c)
 *     sub_1800F9260 @ 0x1800F9260 (sub_1800F9260.c)
 *     sub_1800FA134 @ 0x1800FA134 (sub_1800FA134.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800F8E10(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v7; // edi

  memset(a3, 0, 8LL * a2);
  if ( a4 )
    *a4 = 0;
  v7 = 1;
  if ( (*(_BYTE *)(a1 + 20) & 0x40) != 0 )
  {
    if ( *(_BYTE *)(a1 + 41) )
      goto LABEL_18;
    if ( (unsigned __int8)sub_1800FA134(a1, a3) )
    {
LABEL_6:
      if ( *a3 )
      {
        v7 = 0;
        if ( a4 )
          *a4 = 1;
      }
      else
      {
        return (unsigned int)-2147024882;
      }
      return v7;
    }
    if ( *(_BYTE *)(a1 + 41) || *(_BYTE *)(a1 + 164) )
    {
LABEL_18:
      if ( (unsigned __int8)sub_1800F8ED8(a1, a3) )
        goto LABEL_6;
    }
    if ( (*(_DWORD *)(a1 + 20) & 0x2000) != 0 || !(unsigned __int8)sub_1800F9260(a1, a3) )
      return v7;
    goto LABEL_6;
  }
  return v7;
}
