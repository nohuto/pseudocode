/*
 * XREFs of ?IsRecycleBinKnownFolder@@YGHPAUIKnownFolder@@PAPAG@Z @ 0x69ADFBD0
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z @ 0x69ADF925 (-GetRecreatableRecycleBinKF@@YGJPBGHPAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z @ 0x6991B8E6 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _FreeKnownFolderDefinitionFields@4 @ 0x69A354DB (_FreeKnownFolderDefinitionFields@4.c)
 *     ?PathOnNovellServer@@YGHPBG@Z @ 0x69ADFD92 (-PathOnNovellServer@@YGHPBG@Z.c)
 */

BOOL __fastcall IsRecycleBinKnownFolder(WCHAR *a1, LPCWCH *a2)
{
  WCHAR *v2; // edi
  BOOL v3; // ebx
  char v4; // si
  int v5; // esi
  const GUID *v6; // eax
  char v7; // si
  LPCWCH v8; // eax
  size_t v10; // [esp-4h] [ebp-84h]
  size_t v11; // [esp-4h] [ebp-84h]
  size_t v12; // [esp-4h] [ebp-84h]
  PWSTR ppszPath; // [esp+10h] [ebp-70h] BYREF
  LPCWCH lpString1; // [esp+14h] [ebp-6Ch] BYREF
  unsigned int v16[3]; // [esp+18h] [ebp-68h] BYREF
  KNOWNFOLDERID rfid; // [esp+24h] [ebp-5Ch] BYREF
  char v18; // [esp+4Ch] [ebp-34h]
  _BYTE Buf1[16]; // [esp+6Ch] [ebp-14h] BYREF

  ppszPath = a1;
  v2 = 0;
  v3 = 0;
  *a2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, WCHAR *, _BYTE *))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, Buf1) >= 0 )
  {
    LODWORD(v10) = 16;
    if ( memcmp(Buf1, &FOLDERID_Profile, v10) )
    {
      LODWORD(v11) = 16;
      if ( memcmp(Buf1, &FOLDERID_Public, v11) )
      {
        if ( (*(int (__thiscall **)(_DWORD, PWSTR, unsigned int *))(*(_DWORD *)ppszPath + 44))(
               *(_DWORD *)(*(_DWORD *)ppszPath + 44),
               ppszPath,
               v16) >= 0 )
        {
          if ( (v18 & 2) != 0 || v16[0] != 4 && v16[0] != 3 )
            goto LABEL_23;
          lpString1 = 0;
          if ( (*(int (__thiscall **)(_DWORD, PWSTR, int, LPCWCH *))(*(_DWORD *)ppszPath + 24))(
                 *(_DWORD *)(*(_DWORD *)ppszPath + 24),
                 ppszPath,
                 0x4000,
                 &lpString1) < 0
            || !PathIsNetworkOrRelativeOrSubstitutedPath((const unsigned __int16 *)HIDWORD(v12))
            || PathOnNovellServer((const unsigned __int16 *)HIDWORD(v12)) )
          {
            goto LABEL_21;
          }
          LODWORD(v12) = 16;
          if ( !memcmp(&rfid, &GUID_NULL, v12) )
          {
            v3 = 1;
          }
          else
          {
            if ( SHGetKnownFolderPath(&rfid, 0x4000u, 0, &ppszPath) < 0 )
              goto LABEL_21;
            v4 = PathComparePaths(ppszPath, lpString1);
            CoTaskMemFree(ppszPath);
            v5 = v4 & 8;
            v3 = v5 == 0;
            if ( v5 )
              goto LABEL_21;
          }
          v6 = &FOLDERID_Profile;
          if ( v16[0] != 4 )
            v6 = &FOLDERID_Public;
          if ( SHGetKnownFolderPath(v6, 0x4000u, 0, &ppszPath) >= 0 )
          {
            v7 = PathComparePaths(ppszPath, lpString1);
            CoTaskMemFree(ppszPath);
            v3 = (v7 & 8) == 0;
          }
          if ( v3 )
          {
            v8 = lpString1;
            lpString1 = 0;
            *a2 = v8;
LABEL_22:
            CoTaskMemFree(v2);
LABEL_23:
            FreeKnownFolderDefinitionFields((KNOWNFOLDER_DEFINITION *)HIDWORD(v12));
            return v3;
          }
LABEL_21:
          v2 = (WCHAR *)lpString1;
          goto LABEL_22;
        }
      }
    }
  }
  return v3;
}
