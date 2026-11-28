/*
 * XREFs of ?Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z @ 0x1800A908C
 * Callers:
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1800A8FEC (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     Stream_WriteStringW @ 0x1800A9140 (Stream_WriteStringW.c)
 */

int __fastcall RECOVERY_ENTRY::Save(LPCITEMIDLIST *this, IStream *pstm)
{
  int result; // eax
  char *v5; // rdx
  ULONG v6; // r8d

  result = IStream_Write(pstm, this, 2u);
  if ( result >= 0 )
  {
    if ( (*(_WORD *)this & 3) == 1 )
    {
      result = Stream_WriteStringW(pstm, this[1]);
      if ( result >= 0 )
      {
        result = Stream_WriteStringW(pstm, this[3]);
        if ( result >= 0 )
        {
          v5 = (char *)(this + 2);
          v6 = 4;
          return IStream_Write(pstm, v5, v6);
        }
      }
    }
    else
    {
      if ( (*(_WORD *)this & 3) != 2 )
        return 0;
      result = IStream_WritePidl(pstm, this[1]);
      if ( result >= 0 )
      {
        v5 = (char *)this + 18;
        v6 = 2;
        return IStream_Write(pstm, v5, v6);
      }
    }
  }
  return result;
}
