/*
 * XREFs of _SHGetCompressedFileSizeW@8 @ 0x69A74CAF
 * Callers:
 *     ?GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z @ 0x69ADF8D0 (-GetFileSizeOnDisk@@YG_KPBU_WIN32_FIND_DATAW@@PBG@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B (-_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 */

DWORD __fastcall SHGetCompressedFileSizeW(unsigned __int16 *lpFileName, DWORD *a2)
{
  unsigned int ClusterSize; // ebx
  DWORD result; // eax
  DWORD v6; // ecx
  _BYTE FileInformation[28]; // [esp+Ch] [ebp-34h] BYREF
  DWORD v8; // [esp+28h] [ebp-18h]
  DWORD v9; // [esp+2Ch] [ebp-14h]
  DWORD v10; // [esp+30h] [ebp-10h]
  DWORD FileSizeHigh[2]; // [esp+34h] [ebp-Ch] BYREF

  if ( !lpFileName || !*lpFileName )
  {
    *a2 = 0;
    return 0;
  }
  ClusterSize = PathGetClusterSize(lpFileName);
  FileSizeHigh[0] = 0;
  result = GetCompressedFileSizeW(lpFileName, FileSizeHigh);
  v10 = result;
  if ( result == -1 )
  {
    if ( GetLastError() )
    {
      if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation) )
      {
        result = v9;
        v6 = v8;
      }
      else
      {
        result = 0;
        v6 = 0;
      }
      goto LABEL_10;
    }
    result = v10;
  }
  v6 = FileSizeHigh[0];
LABEL_10:
  if ( !v6 && result < ClusterSize )
  {
    result = ClusterSize;
    v6 = 0;
  }
  *a2 = v6;
  return result;
}
