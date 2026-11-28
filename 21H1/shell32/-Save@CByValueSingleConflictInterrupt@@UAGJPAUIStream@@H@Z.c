/*
 * XREFs of ?Save@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD3590
 * Callers:
 *     ?Save@CByValueSingleConflictInterrupt@@WBA@AGJPAUIStream@@H@Z @ 0x699B10C0 (-Save@CByValueSingleConflictInterrupt@@WBA@AGJPAUIStream@@H@Z.c)
 * Callees:
 *     _ILSaveToStream@8 @ 0x69AAB900 (_ILSaveToStream@8.c)
 *     ?Save@CByValueOperationInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD3550 (-Save@CByValueOperationInterrupt@@UAGJPAUIStream@@H@Z.c)
 */

HRESULT __stdcall CByValueSingleConflictInterrupt::Save(CByValueSingleConflictInterrupt *this, IStream *pstm, int a3)
{
  HRESULT result; // eax

  result = CByValueOperationInterrupt::Save((PCWSTR *)this, pstm, a3);
  if ( result >= 0 )
  {
    result = ILSaveToStream(pstm, *((LPCITEMIDLIST *)this + 15));
    if ( result >= 0 )
    {
      result = ILSaveToStream(pstm, *((LPCITEMIDLIST *)this + 16));
      if ( result >= 0 )
        return IStream_Write(pstm, (char *)this + 68, 4u);
    }
  }
  return result;
}
