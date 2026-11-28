/*
 * XREFs of _ULongLongToUInt@12 @ 0x6995F56F
 * Callers:
 *     __AllocHashItem@8 @ 0x69920875 (__AllocHashItem@8.c)
 *     _SHCreateStdEnumFmtEtc@12 @ 0x69A0FB70 (_SHCreateStdEnumFmtEtc@12.c)
 *     _SHCreateStdEnumFmtEtcEx@16 @ 0x69A0FBFD (_SHCreateStdEnumFmtEtcEx@16.c)
 *     _AddToFontListCache@28 @ 0x69A144CD (_AddToFontListCache@28.c)
 *     _ConvertStrings @ 0x69A1D038 (_ConvertStrings.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongToUInt(ULONGLONG ullOperand, UINT *puResult)
{
  int *v2; // ecx
  HRESULT v3; // edx
  int v4; // eax

  v3 = 0;
  if ( HIDWORD(ullOperand) )
  {
    v3 = -2147024362;
    v4 = -1;
  }
  else
  {
    v4 = ullOperand;
  }
  *v2 = v4;
  return v3;
}
