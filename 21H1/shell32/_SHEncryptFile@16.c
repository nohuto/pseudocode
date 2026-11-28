/*
 * XREFs of _SHEncryptFile@16 @ 0x69B8204F
 * Callers:
 *     _SHELL32_SHEncryptFile@16 @ 0x69AD4A80 (_SHELL32_SHEncryptFile@16.c)
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UAGJPBGHHPAUHWND__@@@Z @ 0x69B6B410 (-EncryptFileW@CFilePropSheetPageHelper@@UAGJPBGHHPAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69B6B460 (-EncryptionWarningDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _SHIsSystemFileEncryptable@4 @ 0x69B821D2 (_SHIsSystemFileEncryptable@4.c)
 *     ?CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z @ 0x69C0E3DF (-CanEncrypt@CEfsUtil@@QAEJPAKPAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E468 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QAEJPAH@Z @ 0x69C0E729 (-IsPinRequired@CEfsUtil@@QAEJPAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E7F2 (-SetPinOnFile@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SGHK@Z @ 0x69C0E963 (-SmartcardCredsNeededError@CEfsUtil@@SGHK@Z.c)
 */

BOOL __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, HWND a4)
{
  BOOL v4; // edi
  signed int CanEncrypt; // edx
  int v7; // ecx
  int v8; // eax
  DWORD LastError; // ebx
  BOOL v10; // eax
  DWORD FileAttributesW; // eax
  BOOL v12; // eax
  DWORD v13; // eax
  unsigned int v15; // [esp+0h] [ebp-28h]
  int i; // [esp+10h] [ebp-18h] BYREF
  DWORD dwFileAttributes; // [esp+14h] [ebp-14h] BYREF
  _DWORD v19[2]; // [esp+18h] [ebp-10h] BYREF
  void *lpMem; // [esp+20h] [ebp-8h]

  v4 = 0;
  lpMem = 0;
  v19[1] = 0;
  v19[0] = pszPath;
  if ( a2 )
  {
    CanEncrypt = CEfsUtil::CanEncrypt((CEfsUtil *)v19, &dwFileAttributes, &i);
    if ( CanEncrypt >= 0 )
    {
      if ( !CEfsUtil::SmartcardCredsNeededError(v15) )
        goto LABEL_15;
      if ( !a3 )
      {
        v8 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)v19, a4);
LABEL_13:
        CanEncrypt = v8;
        goto LABEL_15;
      }
      if ( v7 > 0 )
        CanEncrypt = (unsigned __int16)v7 | 0x80070000;
      else
        CanEncrypt = v7;
      goto LABEL_15;
    }
LABEL_17:
    LastError = CanEncrypt;
    goto LABEL_18;
  }
  CanEncrypt = CEfsUtil::IsPinRequired((CEfsUtil *)v19, (int *)&dwFileAttributes);
  if ( CanEncrypt < 0 )
    goto LABEL_17;
  if ( !dwFileAttributes )
    goto LABEL_15;
  if ( !a3 )
  {
    v8 = CEfsUtil::SetPinOnFile((CEfsUtil *)v19, a4);
    goto LABEL_13;
  }
  CanEncrypt = -2146893790;
LABEL_15:
  if ( CanEncrypt < 0 )
    goto LABEL_17;
  LastError = 0;
LABEL_18:
  if ( CanEncrypt >= 0 )
  {
    v10 = a2 ? EncryptFileW(pszPath) : DecryptFileW(pszPath, 0);
    v4 = v10;
    if ( !v10 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      dwFileAttributes = FileAttributesW;
      if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      {
        if ( (FileAttributesW & 4) != 0 )
        {
          if ( !SHIsSystemFileEncryptable(pszPath) )
            goto LABEL_37;
          FileAttributesW = dwFileAttributes;
        }
        if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
              v12 = EncryptFileW(pszPath);
            else
              v12 = DecryptFileW(pszPath, 0);
            v4 = v12;
            v13 = GetLastError();
            LastError = v13;
            if ( v4 )
              break;
            if ( v13 != 32 )
              break;
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, dwFileAttributes);
        }
      }
    }
  }
LABEL_37:
  SetLastError(LastError);
  operator delete(lpMem);
  return v4;
}
