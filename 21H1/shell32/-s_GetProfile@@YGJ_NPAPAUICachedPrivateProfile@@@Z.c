/*
 * XREFs of ?s_GetProfile@@YGJ_NPAPAUICachedPrivateProfile@@@Z @ 0x6996389A
 * Callers:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB (-Save@CSlideshowSettings@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_GetProfilePath@@YGJPAG@Z @ 0x6996394C (-s_GetProfilePath@@YGJPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall s_GetProfile(char a1, LPVOID *a2)
{
  int ProfilePath; // edi
  HANDLE FileW; // eax
  signed int LastError; // eax
  bool v7; // sf
  LPVOID v8; // ecx
  LPVOID v9; // [esp-4h] [ebp-224h]
  unsigned __int16 *v10; // [esp+0h] [ebp-220h]
  LPVOID ppv; // [esp+10h] [ebp-210h] BYREF
  WCHAR FileName[260]; // [esp+14h] [ebp-20Ch] BYREF

  *a2 = 0;
  ProfilePath = s_GetProfilePath(v10);
  if ( ProfilePath >= 0 )
  {
    if ( a1 )
    {
      FileW = CreateFileW(FileName, 0x40000000u, 0, 0, 2u, 2u, 0);
      if ( FileW == (HANDLE)-1 )
      {
        LastError = GetLastError();
        ProfilePath = LastError;
        v7 = LastError < 0;
        if ( LastError > 0 )
        {
          ProfilePath = (unsigned __int16)LastError | 0x80070000;
          v7 = 1;
        }
        if ( !v7 )
          return -2147467259;
      }
      else
      {
        CloseHandle(FileW);
      }
    }
    if ( ProfilePath >= 0 )
    {
      ProfilePath = CoCreateInstance(&CLSID_PrivateProfile, 0, 1u, &_GUID_b57046bc_32e5_428a_9887_19f712b907bf, &ppv);
      if ( ProfilePath >= 0 )
      {
        ProfilePath = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, _DWORD))(*(_DWORD *)ppv + 12))(
                        *(_DWORD *)(*(_DWORD *)ppv + 12),
                        ppv,
                        FileName,
                        0);
        if ( ProfilePath >= 0 )
        {
          v8 = ppv;
          v9 = ppv;
          *a2 = ppv;
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v9);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  return ProfilePath;
}
