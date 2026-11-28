/*
 * XREFs of ?Load@CByValueConfirmationInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2BC0
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@WBA@AGJPAUIStream@@@Z @ 0x699B0F50 (-Load@CByValueConfirmationInterrupt@@WBA@AGJPAUIStream@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     ?Load@CByValueOperationInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2C40 (-Load@CByValueOperationInterrupt@@UAGJPAUIStream@@@Z.c)
 */

int __stdcall CByValueConfirmationInterrupt::Load(LPITEMIDLIST *this, struct IStream *pstm)
{
  int result; // eax
  char pv; // [esp+Bh] [ebp-5h] BYREF

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, pstm);
  if ( result >= 0 )
  {
    result = IStream_Read(pstm, &pv, 1u);
    if ( result >= 0 )
    {
      if ( pv )
        result = ILLoadFromStreamEx(pstm, this + 15);
      if ( result >= 0 )
      {
        result = IStream_Read(pstm, this + 16, 4u);
        if ( result >= 0 )
          return IStream_Read(pstm, this + 17, 4u);
      }
    }
  }
  return result;
}
