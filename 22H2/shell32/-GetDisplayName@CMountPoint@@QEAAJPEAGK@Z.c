/*
 * XREFs of ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180297230
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802BF308 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802C0050 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x1802C3F38 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x1802D3BC0 (-GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180371690 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180297A14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x180297DC4 (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CMountPoint::GetDisplayName(CMountPoint *this, char *a2, unsigned int a3)
{
  __int64 v3; // r13
  unsigned __int16 *v6; // rsi
  int v7; // edi
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  __int64 v12; // r8
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  _DWORD v26[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String2[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a3;
  v6 = 0LL;
  *(_WORD *)a2 = 0;
  v7 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)this + 112LL))(
         this,
         String2,
         260LL,
         v26);
  if ( v7 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
      || (v8 = 1, !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 4u)) )
    {
      v8 = 0;
    }
    if ( (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 3u) )
    {
      if ( v8
        && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v7 = -2147024882;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x240Fu, v9, (const unsigned __int16 **)&v19, &v18)
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v20,
                    (char *)v19,
                    v18) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    &v23,
                    v20,
                    String1,
                    String2) >= 0 )
        {
          v7 = StringCchCopyW(a2, v3, (char *)v23);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      else if ( v26[0]
             || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
             || !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 5u)
             || (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) == 67 )
      {
        return (unsigned int)StringCchCopyW(a2, v3, (char *)String2);
      }
      else
      {
        v7 = -2147024882;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( Windows::Internal::ResourceString::FindAndSize(
               g_hinst,
               0x2405u,
               v10,
               (const unsigned __int16 **)&v19,
               &v18) )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v23,
                      (char *)v19,
                      v18) >= 0 )
          {
            v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                        &v20,
                        v23,
                        String2,
                        (unsigned int)v11 - 67) >= 0 )
              v7 = StringCchCopyW(a2, v3, (char *)v20);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
    }
    else
    {
      if ( (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 2u)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 360LL))(this)
        && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 1u) )
      {
        v13 = 9230;
        v14 = 9228;
      }
      else
      {
        v13 = 9229;
        v14 = 9224;
      }
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      if ( v8
        && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v13, v12, (const unsigned __int16 **)&v19, &v18)
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v20,
                    (char *)v19,
                    v18) >= 0 )
        {
          v15 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &v23,
            v20,
            String1,
            v15);
          v6 = v23;
        }
      }
      else
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v14, v12, (const unsigned __int16 **)&v19, &v18)
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v20,
                    (char *)v19,
                    v18) >= 0 )
        {
          v16 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &v23,
            v20,
            String2,
            v16);
          v6 = v23;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      v7 = -2147024882;
      if ( v6 )
        v7 = StringCchCopyW(a2, v3, (char *)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
  }
  return (unsigned int)v7;
}
