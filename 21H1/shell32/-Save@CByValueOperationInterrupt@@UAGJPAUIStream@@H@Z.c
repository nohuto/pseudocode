/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD3550
 * Callers:
 *     ?Save@CByValueOperationInterrupt@@WBA@AGJPAUIStream@@H@Z @ 0x699B10B0 (-Save@CByValueOperationInterrupt@@WBA@AGJPAUIStream@@H@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD34C0 (-Save@CByValueConfirmationInterrupt@@UAGJPAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD3590 (-Save@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CByValueOperationInterrupt::Save(PCWSTR *this, IStream *pstm, int a3)
{
  int result; // eax

  result = IStream_Write(pstm, this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(pstm, this[5]);
    if ( result >= 0 )
      return IStream_WriteStr(pstm, this[9]);
  }
  return result;
}
