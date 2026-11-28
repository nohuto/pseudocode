/*
 * XREFs of ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z @ 0x69C1458A (-IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C1723B (-_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x69C19081 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AAEJPAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHel.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9 (-_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z @ 0x69C19689 (-_PerformCopyFileWithRetry@CFSTransfer@@AAEJK@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1981C (-_PerformCopyItemPostProcessing@CFSTransfer@@AAEJKW4COPY_ITEM_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AAEJPBG@Z @ 0x69C1A301 (-_SetNameDst@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z @ 0x69C1A43D (-_ShouldAttemptHardLink@CFSTransfer@@AAE_NPAUIShellItem@@KK@Z.c)
 */

signed int __stdcall CFSTransfer::CopyItem(
        int a1,
        struct IShellItem *a2,
        struct IShellItem *psiParent,
        const unsigned __int16 *pszName,
        unsigned int a5,
        int a6,
        void **ppv)
{
  CFSTransfer *v7; // ebx
  signed int inited; // esi
  struct IShellItem *v9; // ecx
  int v10; // edx
  int v11; // ecx
  HRESULT v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  int FileWithRetry; // eax
  unsigned int ItemOfflineStatus; // eax
  unsigned int v17; // eax
  struct IShellItem *v19; // [esp+0h] [ebp-18h]
  char v20; // [esp+13h] [ebp-5h]
  int v21; // [esp+14h] [ebp-4h] BYREF

  *ppv = 0;
  v7 = (CFSTransfer *)(a1 - 4);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)(a1 - 4), a2, psiParent, 2u, a5);
  if ( inited >= 0 )
  {
    inited = CFSTransfer::_SetNameDst(v7, pszName);
    if ( inited >= 0 )
    {
      inited = *(_DWORD *)(a1 + 684);
      if ( inited >= 0 )
      {
        v21 = 0;
        v20 = 0;
        if ( CFSTransfer::_ShouldAttemptHardLink(v7, v9, *(_DWORD *)(a1 + 116), a5) )
        {
          if ( !CreateHardLinkW(*(LPCWSTR *)(a1 + 148), *(LPCWSTR *)(a1 + 112), 0) )
          {
            LastError = GetLastError();
            inited = LastError;
            v14 = LastError < 0;
            if ( LastError > 0 )
            {
              inited = (unsigned __int16)LastError | 0x80070000;
              v14 = 1;
            }
            if ( !v14 )
              inited = -2147467259;
            goto LABEL_7;
          }
          goto LABEL_6;
        }
        inited = CFSTransfer::_IsOperationUnderSameSyncRoot(
                   v7,
                   (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v21);
        if ( inited >= 0 )
        {
          if ( (a6 & 2) != 0 && !StrCmpICW(*(LPCWSTR *)(a1 + 148), *(LPCWSTR *)(a1 + 112)) )
          {
            v20 = 1;
            if ( !*(_BYTE *)(a1 + 132) )
            {
LABEL_6:
              inited = 0;
              goto LABEL_7;
            }
            FileWithRetry = CFSTransfer::_DownloadPlaceholderFileInPlace(v7, *(struct IShellItem **)(a1 + 108));
            goto LABEL_20;
          }
          if ( (*(_BYTE *)(a1 + 116) & 0x10) == 0 )
          {
            if ( (v21 & 8) == 0 )
            {
              ItemOfflineStatus = IShellItem_GetItemOfflineStatus(v19);
              if ( ItemOfflineStatus )
              {
                v17 = ItemOfflineStatus - 3;
                if ( v17 )
                {
                  if ( v17 == 1 )
                    inited = -2144927674;
                  else
                    inited = -2144927678;
                  goto LABEL_7;
                }
                inited = -2144927675;
              }
            }
            if ( inited >= 0 )
            {
              inited = CFSTransfer::_PerformCopyFileWithRetry(v7, a5);
              LOWORD(a5) = a5 & 0xFFDF;
            }
            goto LABEL_7;
          }
          inited = CFSTransfer::_OpenFileWithRetry(
                     v7,
                     *(const unsigned __int16 **)(a1 + 112),
                     0xA000000u,
                     (void **)(a1 + 52),
                     (enum FSITEMRESOURCEFLAGS *)&v21);
          if ( ShouldProceedWithOperation((int)v19) )
          {
            FileWithRetry = CFSTransfer::_CreateFileWithRetry(
                              v7,
                              0LL,
                              a5,
                              (void **)(a1 + 56),
                              (enum FSITEMRESOURCEFLAGS *)&v21);
LABEL_20:
            inited = FileWithRetry;
          }
        }
LABEL_7:
        if ( ShouldProceedWithOperation((int)v19) )
        {
          if ( (v10 & 0x100) != 0 || v20 )
            v12 = SHCreateItemFromRelativeName(psiParent, pszName, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
          else
            v12 = CFSTransfer::_PerformCopyItemPostProcessing(v7, v10, a6, v11, ppv);
          inited = v12;
          if ( v12 >= 0 && (a5 & 0x800) == 0 )
            SHChangeNotify((*(_DWORD *)(a1 + 116) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 148), 0);
        }
      }
    }
  }
  switch ( *(_DWORD *)(a1 + 68) )
  {
    case 1:
      goto LABEL_43;
    case 2:
LABEL_42:
      *(_DWORD *)(a1 + 72) = 1;
      goto LABEL_44;
    case 3:
LABEL_43:
      *(_DWORD *)(a1 + 72) = 0;
      goto LABEL_44;
    case 4:
      goto LABEL_42;
  }
  *(_DWORD *)(a1 + 72) = 2;
LABEL_44:
  CFSTransfer::_ClearTransferInfo(v7);
  return inited;
}
