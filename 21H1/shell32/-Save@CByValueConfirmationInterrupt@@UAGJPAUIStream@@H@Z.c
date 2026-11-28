/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD34C0
 * Callers:
 *     ?Save@CByValueConfirmationInterrupt@@WBA@AGJPAUIStream@@H@Z @ 0x699B10A0 (-Save@CByValueConfirmationInterrupt@@WBA@AGJPAUIStream@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILSaveToStream@8 @ 0x69AAB900 (_ILSaveToStream@8.c)
 *     ?Save@CByValueOperationInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD3550 (-Save@CByValueOperationInterrupt@@UAGJPAUIStream@@H@Z.c)
 */

int __stdcall CByValueConfirmationInterrupt::Save(LPCITEMIDLIST *this, struct IStream *pstm, int a3)
{
  int result; // eax
  bool pv; // [esp+Bh] [ebp-5h] BYREF

  result = CByValueOperationInterrupt::Save((CByValueOperationInterrupt *)this, pstm, a3);
  if ( result >= 0 )
  {
    pv = this[15] != 0;
    result = IStream_Write(pstm, &pv, 1u);
    if ( result >= 0 )
    {
      if ( pv )
        result = ILSaveToStream(pstm, this[15]);
      if ( result >= 0 )
      {
        result = IStream_Write(pstm, this + 16, 4u);
        if ( result >= 0 )
          return IStream_Write(pstm, this + 17, 4u);
      }
    }
  }
  return result;
}
