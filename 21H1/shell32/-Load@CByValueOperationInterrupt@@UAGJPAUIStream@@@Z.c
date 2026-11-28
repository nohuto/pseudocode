/*
 * XREFs of ?Load@CByValueOperationInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2C40
 * Callers:
 *     ?Load@CByValueOperationInterrupt@@WBA@AGJPAUIStream@@@Z @ 0x699B0F60 (-Load@CByValueOperationInterrupt@@WBA@AGJPAUIStream@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2BC0 (-Load@CByValueConfirmationInterrupt@@UAGJPAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@@Z @ 0x69BD2CA0 (-Load@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __stdcall CByValueOperationInterrupt::Load(CByValueOperationInterrupt *this, IStream *pstm)
{
  int result; // eax

  result = IStream_Read(pstm, (char *)this + 32, 4u);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 20);
    *((_DWORD *)this + 6) = -1;
    *((_DWORD *)this + 7) = -1;
    result = IStream_ReadStr(pstm, (PWSTR *)this + 5);
    if ( result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 36);
      *((_DWORD *)this + 10) = -1;
      *((_DWORD *)this + 11) = -1;
      return IStream_ReadStr(pstm, (PWSTR *)this + 9);
    }
  }
  return result;
}
