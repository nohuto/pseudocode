/*
 * XREFs of ?StringCbCatW@@YGJPAGIPBG@Z @ 0x69CEBEA6
 * Callers:
 *     _SHTranslateSIDToName@8 @ 0x69CEC293 (_SHTranslateSIDToName@8.c)
 * Callees:
 *     StringCopyWorkerW_3 @ 0x69A16EF0 (StringCopyWorkerW_3.c)
 *     StringValidateDestAndLengthW @ 0x69A46E11 (StringValidateDestAndLengthW.c)
 */

// local variable allocation has failed, the output may be wrong!
int __userpurge StringCbCatW@<eax>(int a1@<ecx>, unsigned __int16 *a2, unsigned int a3, const unsigned __int16 *a4)
{
  int result; // eax
  wchar_t *v5; // ecx
  size_t v6; // [esp-8h] [ebp-14h]
  size_t v7; // [esp-4h] [ebp-10h]
  size_t *v8; // [esp+0h] [ebp-Ch]
  size_t *v9; // [esp+4h] [ebp-8h]
  const wchar_t *v10; // [esp+4h] [ebp-8h]
  size_t pszDest; // [esp+8h] [ebp-4h] OVERLAPPED BYREF

  LODWORD(v7) = a1;
  result = StringValidateDestAndLengthW((STRSAFE_LPCWSTR)&pszDest, v7, v9, pszDest);
  if ( result >= 0 )
  {
    HIDWORD(v6) = 2147483646;
    LODWORD(v6) = L"\\";
    return StringCopyWorkerW_3(v5, v6, v8, v10, pszDest);
  }
  return result;
}
