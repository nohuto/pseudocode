/*
 * XREFs of ?_GetVolumeLimit@@YG_KPBG@Z @ 0x69C181BD
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AAEJXZ @ 0x69C18554 (-_HandleFileTooLarge@CFSTransfer@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _GetVolumeFlags@12 @ 0x69AAD384 (_GetVolumeFlags@12.c)
 */

unsigned __int64 __thiscall _GetVolumeLimit(unsigned __int16 *this)
{
  unsigned __int64 result; // rax
  size_t v3; // [esp-4h] [ebp-10Ch]
  WCHAR pszStr1[128]; // [esp+4h] [ebp-104h] BYREF

  LODWORD(v3) = 256;
  memset(pszStr1, 0, v3);
  GetVolumeFlags(this, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") && StrCmpICW(pszStr1, L"FAT32") )
    LODWORD(result) = 0;
  else
    LODWORD(result) = -1;
  HIDWORD(result) = 0;
  return result;
}
