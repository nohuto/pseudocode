/*
 * XREFs of sub_18003A204 @ 0x18003A204
 * Callers:
 *     sub_18003A164 @ 0x18003A164 (sub_18003A164.c)
 * Callees:
 *     sub_18003A2B8 @ 0x18003A2B8 (sub_18003A2B8.c)
 */

int __fastcall sub_18003A204(LPCITEMIDLIST *pv, IStream *pstm)
{
  int result; // eax
  char *v5; // rdx
  ULONG v6; // r8d

  result = IStream_Write(pstm, pv, 2u);
  if ( result >= 0 )
  {
    if ( (*(_WORD *)pv & 3) == 1 )
    {
      result = sub_18003A2B8(pstm, pv[1]);
      if ( result >= 0 )
      {
        result = sub_18003A2B8(pstm, pv[3]);
        if ( result >= 0 )
        {
          v5 = (char *)(pv + 2);
          v6 = 4;
          return IStream_Write(pstm, v5, v6);
        }
      }
    }
    else
    {
      if ( (*(_WORD *)pv & 3) != 2 )
        return 0;
      result = IStream_WritePidl(pstm, pv[1]);
      if ( result >= 0 )
      {
        v5 = (char *)pv + 18;
        v6 = 2;
        return IStream_Write(pstm, v5, v6);
      }
    }
  }
  return result;
}
