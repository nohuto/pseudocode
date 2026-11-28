/*
 * XREFs of ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UAGJPAUHSTRING__@@0@Z @ 0x1032C7F0 (-PrepopulateCallingAppData@CCachedFileUpdateManager@@UAGJPAUHSTRING__@@0@Z.c)
 *     ?PrepopulateCallingAppData@CFilePicker@@UAGJPAUHSTRING__@@0@Z @ 0x1032C830 (-PrepopulateCallingAppData@CFilePicker@@UAGJPAUHSTRING__@@0@Z.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PAUIInspectable@@PAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1032CFF0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUW.c)
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z @ 0x1032BD2A (-GetCallerUserContext@CCallerInformation@@QAEJPA_K@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YGJPAGPAK@Z @ 0x103E2A12 (-GetCallerProcessImageName@CallerIdentity@@YGJPAGPAK@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2DF4 (-GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __thiscall CCallerInformation::PopulateFromCallingProcess(
        CCallerInformation *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  signed int CallerProcessImageName; // edi
  unsigned __int16 *v5; // ecx
  __int16 v6; // ax
  signed int CallingProcessAppId; // eax
  unsigned __int16 *v8; // ecx
  __int16 v9; // ax
  signed int CallingProcessPackageFullName; // eax
  CCallerInformation *v11; // ecx
  int v12; // ecx
  unsigned int v13; // kr00_4
  unsigned __int16 **v15; // [esp+0h] [ebp-268h]
  unsigned __int16 **v16; // [esp+4h] [ebp-264h]
  unsigned int *v17; // [esp+8h] [ebp-260h]
  unsigned __int64 v18; // [esp+14h] [ebp-254h] BYREF
  int v19; // [esp+20h] [ebp-248h]
  LPVOID v20; // [esp+24h] [ebp-244h] BYREF
  int v21; // [esp+28h] [ebp-240h]
  int v22; // [esp+2Ch] [ebp-23Ch]
  int v23; // [esp+30h] [ebp-238h]
  unsigned __int16 *v24; // [esp+34h] [ebp-234h] BYREF
  int v25; // [esp+38h] [ebp-230h]
  int v26; // [esp+3Ch] [ebp-22Ch]
  unsigned __int16 *v27; // [esp+40h] [ebp-228h] BYREF
  int v28; // [esp+44h] [ebp-224h]
  int v29; // [esp+48h] [ebp-220h]
  unsigned __int16 v30[268]; // [esp+4Ch] [ebp-21Ch] BYREF
  int v31; // [esp+264h] [ebp-4h]

  if ( *((_BYTE *)this + 32) )
    return 0;
  *((_BYTE *)this + 32) = 1;
  v19 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v31 = 2;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  v28 = -1;
  v29 = -1;
  if ( a2 )
  {
    v5 = a2;
    do
      v6 = *v5++;
    while ( v6 != (_WORD)v19 );
    CallingProcessAppId = _AllocStringWorker<CTCoAllocPolicy>(a2, v5 - (a2 + 1), v5 - (a2 + 1), &v27);
  }
  else
  {
    CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&v27);
  }
  if ( CallingProcessAppId < 0 )
    goto LABEL_18;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  v21 = -1;
  v22 = -1;
  v23 = (int)v27;
  if ( ParseAppUserModelId(&v20, v27, 0, v15, v16) < 0 )
    goto LABEL_18;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  v25 = -1;
  v26 = -1;
  if ( a3 )
  {
    v8 = a3;
    do
      v9 = *v8++;
    while ( v9 != (_WORD)v19 );
    CallingProcessPackageFullName = _AllocStringWorker<CTCoAllocPolicy>(a3, v8 - (a3 + 1), v8 - (a3 + 1), &v24);
  }
  else
  {
    CallingProcessPackageFullName = CallerIdentity::GetCallingProcessPackageFullName((CallerIdentity *)v15, v16);
  }
  if ( CallingProcessPackageFullName < 0 || (int)CCallerInformation::GetCallerUserContext(v11, &v18) < 0 )
  {
LABEL_18:
    v23 = 260;
    CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(
                               (CallerIdentity *)v15,
                               (unsigned __int16 *)v16,
                               v17);
    if ( CallerProcessImageName >= 0 )
    {
      v13 = wcslen(v30);
      CallerProcessImageName = _AllocStringWorker<CTCoAllocPolicy>(v30, v13, v13, (unsigned __int16 **)this + 5);
    }
  }
  else
  {
    *(_DWORD *)this = v24;
    *((_DWORD *)this + 1) = v20;
    v24 = 0;
    v26 = 0;
    v25 = 0;
    v20 = 0;
    v22 = 0;
    v21 = 0;
    *((_DWORD *)this + 2) = 0;
    CallerProcessImageName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                               &v27,
                               (_DWORD *)this + 4);
    *((_DWORD *)this + 6) = v18;
    v12 = HIDWORD(v18);
    v27 = 0;
    v29 = 0;
    v28 = 0;
    *((_DWORD *)this + 3) = v23;
    *((_DWORD *)this + 7) = v12;
  }
  LOBYTE(v31) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  LOBYTE(v31) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  v31 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
  return CallerProcessImageName;
}
