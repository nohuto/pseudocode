/*
 * XREFs of ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 * Callees:
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsFileSystemItem@@YG_NPAUIShellItem@@@Z @ 0x6990C0AD (-IsFileSystemItem@@YG_NPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHDeleteFile@8 @ 0x69A11DD0 (_SHDeleteFile@8.c)
 *     ?GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C0826C (-GetFileSystemOrPlaceholderPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?FileFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJPAGK@Z @ 0x69C13CA0 (-FileFailure@CFSTransfer@@UAGJPAUIShellItem@@PBGJPAGK@Z.c)
 *     ?ShouldProceedWithOperation@@YGHJ@Z @ 0x69C15D15 (-ShouldProceedWithOperation@@YGHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AAEXXZ @ 0x69C16EB6 (-_ClearTransferInfo@CFSTransfer@@AAEXXZ.c)
 *     ?_GetReparsePointTag@CFSTransfer@@AAEKPAUIShellItem@@@Z @ 0x69C180E0 (-_GetReparsePointTag@CFSTransfer@@AAEKPAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z @ 0x69C18455 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AAEJJKPAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AAEJPBG@Z @ 0x69C19AD3 (-_RemoveDirectory@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z @ 0x69C1A49D (-_ShouldExcludeItem@CFSTransfer@@AAEHPAUIShellItem@@@Z.c)
 *     _SHFlushPrivateProfile@8 @ 0x69C1A840 (_SHFlushPrivateProfile@8.c)
 */

int __stdcall CFSTransfer::RemoveItem(CFSTransfer *this, struct IShellItem *a2, unsigned int a3)
{
  signed int inited; // esi
  CFSTransfer *v4; // ecx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v6; // ecx
  CFSTransfer *v7; // ecx
  CFSTransfer *v8; // ecx
  ULONG ReparsePointTag; // eax
  int v10; // eax
  signed int LastError; // eax
  bool v12; // sf
  int v14; // [esp-4h] [ebp-1Ch]
  LPCWSTR pszFile; // [esp+10h] [ebp-8h] BYREF

  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 4), a2, 0, 3u, a3);
  if ( inited < 0 )
    goto LABEL_32;
  inited = -2147467259;
  if ( !IsFileSystemItem(a2) && !*((_BYTE *)this + 132) )
    goto LABEL_32;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v4, a2) )
    goto LABEL_32;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, &pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 4), a2, 0, -2144927715, 0, 0);
    goto LABEL_32;
  }
  while ( 1 )
  {
    if ( IsFolderNotStreamItem(a2) )
    {
      inited = CFSTransfer::_RemoveDirectory(v6, pszFile);
      if ( inited >= 0 )
        break;
      if ( !CFSTransfer::_GetReparsePointTag(v7, a2)
        || (ReparsePointTag = CFSTransfer::_GetReparsePointTag(v8, a2),
            RtlIsNonEmptyDirectoryReparsePointAllowed(ReparsePointTag)) )
      {
        if ( inited != -2147024891 && inited != -2147024864 )
        {
          *((_DWORD *)this + 10) = 1;
          inited = 2555907;
        }
      }
      goto LABEL_13;
    }
    CFSTransfer::_GetReparsePointTag(v6, a2);
    if ( SHDeleteFile(pszFile) )
      break;
    LastError = GetLastError();
    inited = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      inited = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
    {
      inited = -2147467259;
LABEL_14:
      v10 = CFSTransfer::_HandleBaseApiErrorsSrc((CFSTransfer *)((char *)this - 4), inited, 0x10000u, 0);
      if ( v10 != 2555907 )
        inited = v10;
      if ( inited < 0 )
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 4), a2, 0, inited, 0, 0);
      goto LABEL_18;
    }
LABEL_13:
    if ( inited < 0 )
      goto LABEL_14;
LABEL_18:
    if ( inited != 2555908 )
      goto LABEL_26;
  }
  inited = 2555912;
LABEL_26:
  if ( ShouldProceedWithOperation(v14) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_32:
  CFSTransfer::_ClearTransferInfo((CFSTransfer *)((char *)this - 4));
  return inited;
}
