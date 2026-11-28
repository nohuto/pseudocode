/*
 * XREFs of ?Load@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2CA0
 * Callers:
 *     ?Load@CByValueSingleConflictInterrupt@@WBA@AGJPAUIStream@@@Z @ 0x699B0F70 (-Load@CByValueSingleConflictInterrupt@@WBA@AGJPAUIStream@@@Z.c)
 * Callees:
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     ?Load@CByValueOperationInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2C40 (-Load@CByValueOperationInterrupt@@UAGJPAUIStream@@@Z.c)
 */

int __stdcall CByValueSingleConflictInterrupt::Load(LPITEMIDLIST *this, IStream *pstm)
{
  int result; // eax

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, pstm);
  if ( result >= 0 )
  {
    result = ILLoadFromStreamEx(pstm, this + 15);
    if ( result >= 0 )
    {
      result = ILLoadFromStreamEx(pstm, this + 16);
      if ( result >= 0 )
        return IStream_Read(pstm, this + 17, 4u);
    }
  }
  return result;
}
