/*
 * XREFs of ?GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z @ 0x69ADF8D0
 * Callers:
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z @ 0x69C5491F (-_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z.c)
 * Callees:
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 */

DWORD __fastcall GetFileSizeOnDisk(_DWORD *a1, unsigned __int16 *a2)
{
  DWORD v3; // edi
  signed int LastError; // eax
  bool v5; // sf
  DWORD v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  if ( (*a1 & 0x800) == 0 )
    return a1[8];
  v3 = SHGetCompressedFileSizeW(a2, &v7);
  if ( v3 == -1 )
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError > 0 )
      v5 = 1;
    if ( v5 )
      return a1[8];
  }
  return v3;
}
