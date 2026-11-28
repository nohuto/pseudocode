/*
 * XREFs of ?_InitFromHWND@AppInfo@@AAEJXZ @ 0x103FFBBE
 * Callers:
 *     ?_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FFF50 (-_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E33C6 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x103FF7DF (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x103FF8C7 (GetVersionStringFromAppContainerProcess.c)
 */

int __thiscall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD *v2; // esi
  int PackageSidStringFromProcessToken; // edi
  HANDLE v4; // esi
  signed int v5; // eax
  bool v6; // sf
  signed int v7; // eax
  bool v8; // sf
  int v9; // eax
  signed int LastError; // eax
  bool v11; // sf
  HANDLE v12; // ecx
  bool v13; // zf
  _DWORD *v14; // edi
  _DWORD *v15; // ebx
  int v16; // ecx
  HANDLE v17; // ecx
  void *v18; // ecx
  DWORD ReturnLength; // [esp+10h] [ebp-1Ch] BYREF
  char *v21; // [esp+14h] [ebp-18h]
  int TokenInformation; // [esp+18h] [ebp-14h] BYREF
  HANDLE TokenHandle; // [esp+1Ch] [ebp-10h] BYREF
  int v24; // [esp+28h] [ebp-4h]

  v2 = (DWORD *)((char *)this + 20);
  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 5);
  if ( !*v2 )
    return -2147467259;
  v4 = OpenProcess(0x1000u, 0, *v2);
  if ( v4 )
  {
    TokenHandle = 0;
    if ( OpenProcessToken(v4, 8u, &TokenHandle) )
    {
      if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
      {
        PackageSidStringFromProcessToken = 0;
        v9 = TokenInformation != 0;
        *((_DWORD *)this + 28) = v9;
      }
      else
      {
        LastError = GetLastError();
        PackageSidStringFromProcessToken = LastError;
        v11 = LastError < 0;
        if ( LastError > 0 )
        {
          PackageSidStringFromProcessToken = (unsigned __int16)LastError | 0x80070000;
          v11 = 1;
        }
        if ( !v11 )
          PackageSidStringFromProcessToken = -2147467259;
        v9 = *((_DWORD *)this + 28);
      }
      if ( v9 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)this + 100);
        v12 = TokenHandle;
        *((_DWORD *)this + 26) = -1;
        *((_DWORD *)this + 27) = -1;
        PackageSidStringFromProcessToken = CallerIdentity::GetPackageSidStringFromProcessToken(v12, (LPWSTR *)this + 25);
        if ( PackageSidStringFromProcessToken >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
          *((_DWORD *)this + 7) = -1;
          *((_DWORD *)this + 8) = -1;
          PackageSidStringFromProcessToken = GetVersionStringFromAppContainerProcess(v4, (BYTE **)this + 6);
        }
      }
      v13 = *((_DWORD *)this + 6) == 0;
      v21 = (char *)this + 24;
      if ( v13 )
      {
        v14 = (_DWORD *)((char *)this + 64);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 64);
        v15 = v21;
        v16 = (int)v21;
        v14[1] = -1;
        v14[2] = -1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
        v15[1] = -1;
        v15[2] = -1;
        PackageSidStringFromProcessToken = GetVersionDataFromVersionResource(v4, v15, v14);
      }
    }
    else
    {
      v7 = GetLastError();
      PackageSidStringFromProcessToken = v7;
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        PackageSidStringFromProcessToken = (unsigned __int16)v7 | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        PackageSidStringFromProcessToken = -2147467259;
    }
    v24 = 0;
    v17 = TokenHandle;
    TokenHandle = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v17) )
      CloseHandle(v18);
    v24 = -1;
  }
  else
  {
    v5 = GetLastError();
    PackageSidStringFromProcessToken = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      PackageSidStringFromProcessToken = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      PackageSidStringFromProcessToken = -2147467259;
  }
  v24 = 1;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v4);
  v24 = -1;
  return PackageSidStringFromProcessToken;
}
