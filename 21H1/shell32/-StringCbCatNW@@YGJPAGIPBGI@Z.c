/*
 * XREFs of ?StringCbCatNW@@YGJPAGIPBGI@Z @ 0x69CEBE5B
 * Callers:
 *     _SHTranslateSIDToName@8 @ 0x69CEC293 (_SHTranslateSIDToName@8.c)
 * Callees:
 *     StringCopyWorkerW_3 @ 0x69A16EF0 (StringCopyWorkerW_3.c)
 *     StringValidateDestAndLengthW @ 0x69A46E11 (StringValidateDestAndLengthW.c)
 */

// local variable allocation has failed, the output may be wrong!
int __userpurge StringCbCatNW@<eax>(
        int a1@<ecx>,
        unsigned __int16 *cchDest,
        unsigned int cchDest_4,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax
  wchar_t *v6; // ecx
  size_t v7; // [esp-8h] [ebp-14h]
  size_t v8; // [esp-4h] [ebp-10h]
  size_t *v9; // [esp+0h] [ebp-Ch]
  size_t *v10; // [esp+4h] [ebp-8h]
  const wchar_t *v11; // [esp+4h] [ebp-8h]
  size_t pszDest; // [esp+8h] [ebp-4h] OVERLAPPED BYREF

  LODWORD(v8) = a1;
  result = StringValidateDestAndLengthW((STRSAFE_LPCWSTR)&pszDest, v8, v10, pszDest);
  if ( result >= 0 )
  {
    if ( cchDest_4 >> 1 == 0x7FFFFFFF )
    {
      return -2147024809;
    }
    else
    {
      HIDWORD(v7) = cchDest_4 >> 1;
      LODWORD(v7) = cchDest;
      return StringCopyWorkerW_3(v6, v7, v9, v11, pszDest);
    }
  }
  return result;
}
