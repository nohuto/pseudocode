/*
 * XREFs of SHEncryptFile @ 0x1803A8228
 * Callers:
 *     SHELL32_SHEncryptFile @ 0x1802CAF10 (SHELL32_SHEncryptFile.c)
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x18038B7F0 (-EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18038B830 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18046BACC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     SHIsSystemFileEncryptable @ 0x1803A843C (SHIsSystemFileEncryptable.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x18045C68C (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18045C73C (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18045CAA0 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18045CB80 (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18045CD64 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, HWND a4)
{
  unsigned int v4; // esi
  signed int CanEncrypt; // r8d
  int v10; // ecx
  signed int v11; // eax
  DWORD LastError; // ebx
  BOOL v13; // eax
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v16; // eax
  DWORD v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR v21; // [rsp+28h] [rbp-28h] BYREF
  int v22; // [rsp+30h] [rbp-20h]
  void *v23; // [rsp+38h] [rbp-18h]

  v4 = 0;
  v21 = pszPath;
  v23 = 0LL;
  v22 = 0;
  if ( a2 )
  {
    CanEncrypt = CEfsUtil::CanEncrypt((CEfsUtil *)&v21, &v19, &v20);
    if ( CanEncrypt >= 0 && (unsigned int)CEfsUtil::SmartcardCredsNeededError(v19) )
    {
      if ( !a3 )
      {
        v11 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)&v21, a4);
LABEL_13:
        CanEncrypt = v11;
        goto LABEL_15;
      }
      if ( v10 > 0 )
        CanEncrypt = (unsigned __int16)v10 | 0x80070000;
      else
        CanEncrypt = v10;
    }
  }
  else
  {
    CanEncrypt = CEfsUtil::IsPinRequired((CEfsUtil *)&v21, (int *)&v19);
    if ( CanEncrypt >= 0 && v19 )
    {
      if ( !a3 )
      {
        v11 = CEfsUtil::SetPinOnFile((CEfsUtil *)&v21, a4);
        goto LABEL_13;
      }
      CanEncrypt = -2146893790;
    }
  }
LABEL_15:
  LastError = 0;
  if ( CanEncrypt >= 0 )
  {
    if ( a2 )
      v13 = EncryptFileW(pszPath);
    else
      v13 = DecryptFileW(pszPath, 0);
    v4 = v13;
    if ( !v13 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( FileAttributesW != -1
        && (FileAttributesW & 5) != 0
        && ((FileAttributesW & 4) == 0 || (unsigned int)SHIsSystemFileEncryptable(pszPath)) )
      {
        if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
              v16 = EncryptFileW(pszPath);
            else
              v16 = DecryptFileW(pszPath, 0);
            v4 = v16;
            v17 = GetLastError();
            LastError = v17;
            if ( v4 )
              break;
            if ( v17 != 32 )
              break;
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, FileAttributesW);
        }
      }
    }
  }
  else
  {
    LastError = CanEncrypt;
  }
  SetLastError(LastError);
  CZeroInitNew::operator delete(v23, (const struct std::nothrow_t *)1);
  return v4;
}
