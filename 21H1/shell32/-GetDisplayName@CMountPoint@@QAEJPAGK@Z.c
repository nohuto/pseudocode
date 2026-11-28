/*
 * XREFs of ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z @ 0x69ACF07D (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z.c)
 *     ?GetDisplayName@CFileSystemDriveProps@@UAEJPAGH@Z @ 0x69ADB1C0 (-GetDisplayName@CFileSystemDriveProps@@UAEJPAGH@Z.c)
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x69AACE99 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AAEHK@Z @ 0x69AAD1E2 (-_IsDriveDisplayFlagOn@CMountPoint@@AAEHK@Z.c)
 */

int __thiscall CMountPoint::GetDisplayName(CMountPoint *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // esi
  unsigned __int16 *v5; // edi
  int v6; // esi
  HINSTANCE v7; // ecx
  unsigned __int16 **v8; // ecx
  unsigned __int16 v9; // ax
  HINSTANCE v10; // ecx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  const unsigned __int16 **v14; // [esp+0h] [ebp-45Ch]
  unsigned int v15; // [esp+0h] [ebp-45Ch]
  unsigned int v16; // [esp+0h] [ebp-45Ch]
  unsigned int v17; // [esp+0h] [ebp-45Ch]
  unsigned __int16 *v18; // [esp+4h] [ebp-458h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-458h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-458h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-458h]
  unsigned int v22; // [esp+10h] [ebp-44Ch] BYREF
  char *v23; // [esp+14h] [ebp-448h]
  unsigned int v24; // [esp+18h] [ebp-444h] BYREF
  unsigned __int16 v25[2]; // [esp+1Ch] [ebp-440h] BYREF
  int v26; // [esp+20h] [ebp-43Ch] BYREF
  unsigned __int16 *v27; // [esp+24h] [ebp-438h] BYREF
  int v28; // [esp+28h] [ebp-434h]
  int v29; // [esp+2Ch] [ebp-430h]
  unsigned __int16 *v30; // [esp+30h] [ebp-42Ch] BYREF
  int v31; // [esp+34h] [ebp-428h]
  int v32; // [esp+38h] [ebp-424h]
  WCHAR String1[260]; // [esp+3Ch] [ebp-420h] BYREF
  WCHAR String2[266]; // [esp+244h] [ebp-218h] BYREF
  int v35; // [esp+458h] [ebp-4h]

  v23 = (char *)a2;
  *a2 = 0;
  v4 = (*(int (__thiscall **)(CMountPoint *, WCHAR *, int, int *))(*(_DWORD *)this + 56))(this, String2, 260, &v26);
  if ( v4 >= 0 )
  {
    v5 = 0;
    if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 196))(this)
      && CMountPoint::_IsDriveDisplayFlagOn(this, 4u) )
    {
      v6 = 1;
      *(_DWORD *)v25 = 1;
    }
    else
    {
      v6 = 0;
      *(_DWORD *)v25 = 0;
    }
    if ( !CMountPoint::_IsDriveDisplayFlagOn(this, 3u) )
    {
      if ( CMountPoint::_IsDriveDisplayFlagOn(this, 2u)
        || (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 180))(this)
        && CMountPoint::_IsDriveDisplayFlagOn(this, 1u) )
      {
        v22 = 9230;
        v24 = 9228;
      }
      else
      {
        v22 = 9229;
        v24 = 9224;
      }
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v35 = 8;
      if ( *(_DWORD *)v25
        && (*(int (__thiscall **)(CMountPoint *, WCHAR *, int))(*(_DWORD *)this + 308))(this, String1, 260) >= 0
        && lstrcmpW(String1, String2) )
      {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        LOBYTE(v35) = 9;
        if ( Windows::Internal::ResourceString::FindAndSize(v22, g_hinst, v10, (const WCHAR **)&v24, v25, v14, v18)
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char **)&v30,
               (const unsigned __int16 *)v24,
               v25[0]) >= 0 )
        {
          v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &v27,
            v30,
            String1,
            v11,
            String2);
          v5 = v27;
        }
        LOBYTE(v35) = 10;
      }
      else
      {
        v30 = 0;
        v31 = 0;
        v32 = 0;
        LOBYTE(v35) = 11;
        if ( Windows::Internal::ResourceString::FindAndSize(v24, g_hinst, v10, (const WCHAR **)&v22, v25, v14, v18)
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char **)&v30,
               (const unsigned __int16 *)v22,
               v25[0]) >= 0 )
        {
          v12 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &v27,
            v30,
            String2,
            v12);
          v5 = v27;
        }
        LOBYTE(v35) = 12;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
      v4 = -2147024882;
      if ( v5 )
        v4 = StringCchCopyW(a3, v23, v5, v17, v21);
      v35 = 13;
      goto LABEL_44;
    }
    if ( v6
      && (*(int (__thiscall **)(CMountPoint *, WCHAR *, int))(*(_DWORD *)this + 308))(this, String1, 260) >= 0
      && lstrcmpW(String1, String2) )
    {
      v4 = -2147024882;
      v30 = 0;
      v31 = 0;
      v32 = 0;
      v35 = 1;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      if ( Windows::Internal::ResourceString::FindAndSize(0x240Fu, g_hinst, v7, (const WCHAR **)&v24, v25, v14, v18)
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char **)&v30,
             (const unsigned __int16 *)v24,
             v25[0]) >= 0
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                  &v27,
                  v30,
                  String1,
                  String2) >= 0 )
      {
        v4 = StringCchCopyW(a3, v23, v27, v15, v19);
      }
      LOBYTE(v35) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
      v35 = 3;
      v8 = &v30;
      goto LABEL_45;
    }
    if ( !v26
      && (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 176))(this)
      && CMountPoint::_IsDriveDisplayFlagOn(this, 5u)
      && (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16)) != 67 )
    {
      v4 = -2147024882;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v35 = 5;
      v30 = 0;
      v31 = 0;
      v32 = 0;
      if ( Windows::Internal::ResourceString::FindAndSize(
             0x2405u,
             g_hinst,
             (HINSTANCE)0x43,
             (const WCHAR **)&v24,
             v25,
             v14,
             v18) )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char **)&v27,
               (const unsigned __int16 *)v24,
               v25[0]) >= 0 )
        {
          v9 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                      &v30,
                      v27,
                      String2,
                      v9 - 67) >= 0 )
            v4 = StringCchCopyW(a3, v23, v30, v16, v20);
        }
      }
      LOBYTE(v35) = 6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
      v35 = 7;
LABEL_44:
      v8 = &v27;
LABEL_45:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
      return v4;
    }
    return StringCchCopyW(a3, v23, String2, (unsigned int)v14, v18);
  }
  return v4;
}
