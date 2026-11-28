/*
 * XREFs of ?Save@RECOVERY_ENTRY@@QAEJPAUIStream@@@Z @ 0x69978CEA
 * Callers:
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@@Z @ 0x69978C85 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     _Stream_WriteStringW@8 @ 0x69978D4E (_Stream_WriteStringW@8.c)
 */

int __thiscall RECOVERY_ENTRY::Save(RECOVERY_ENTRY *this, IStream *pstm)
{
  int result; // eax

  result = IStream_Write(pstm, this, 2u);
  if ( result >= 0 )
  {
    if ( (*(_WORD *)this & 3) == 1 )
    {
      result = Stream_WriteStringW(pstm, *((_DWORD *)this + 1));
      if ( result >= 0 )
        return IStream_Write(pstm, (char *)this + 8, 4u);
    }
    else if ( (*(_WORD *)this & 3) == 2 )
    {
      result = IStream_WritePidl(pstm, *((LPCITEMIDLIST *)this + 1));
      if ( result >= 0 )
        return IStream_Write(pstm, (char *)this + 10, 2u);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
