/*
 * XREFs of _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x103FD8F8
 * Callers:
 *     ?DoLongPressLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x103FCE75 (-DoLongPressLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x103FCF50 (-DoQuickNoteLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x103FD034 (-DoScreenclipLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUILauncherOptions@System@1@@Z @ 0x101D676D (--$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPA.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D6845 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 */

void *__fastcall anonymous_namespace_::LaunchUriWithDataAsyncHelper(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        int a3)
{
  int v3; // esi
  void *v4; // eax
  void *v5; // esi
  int v6; // edx
  int v7; // esi
  int v8; // eax
  int v9; // esi
  void *ActivationFactory; // eax
  int v11; // edi
  int v12; // ebx
  void *v13; // eax
  const unsigned __int16 *v15; // [esp+0h] [ebp-80h]
  unsigned __int16 **v16; // [esp+4h] [ebp-7Ch]
  int v17; // [esp+8h] [ebp-78h]
  PCWSTR v18; // [esp+10h] [ebp-70h] BYREF
  const unsigned __int16 *v19; // [esp+14h] [ebp-6Ch]
  int v20; // [esp+18h] [ebp-68h] BYREF
  int v21; // [esp+1Ch] [ebp-64h] BYREF
  int v22; // [esp+20h] [ebp-60h] BYREF
  int v23; // [esp+24h] [ebp-5Ch] BYREF
  HSTRING_HEADER v24; // [esp+28h] [ebp-58h] BYREF
  int v25; // [esp+3Ch] [ebp-44h]
  HSTRING_HEADER v26; // [esp+40h] [ebp-40h] BYREF
  int v27; // [esp+54h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+58h] [ebp-28h] BYREF
  int v29; // [esp+6Ch] [ebp-14h]
  int v30; // [esp+7Ch] [ebp-4h]
  int retaddr; // [esp+84h] [ebp+4h]

  v19 = a1;
  v18 = a2;
  v30 = 1;
  v23 = 0;
  v29 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.LauncherOptions",
    0x1Fu,
    0x1Eu);
  LOBYTE(v30) = 2;
  v3 = v29;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::System::ILauncherOptions>(&v23, v3, 0);
  v5 = v4;
  LOBYTE(v30) = 1;
  v29 = 0;
  if ( (int)v4 >= 0 )
  {
    v20 = 0;
    LOBYTE(v30) = 3;
    v5 = (void *)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
                   &v23,
                   &v20);
    if ( (int)v5 >= 0 )
    {
      v7 = v20;
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18, v19, v15, v16);
      LOBYTE(v30) = 4;
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 28))(
                     *(_DWORD *)(*(_DWORD *)v7 + 28),
                     v7,
                     *(_DWORD *)(v8 + 20));
      LOBYTE(v30) = 3;
      v25 = 0;
      if ( (int)v5 >= 0 )
      {
        v22 = 0;
        LOBYTE(v30) = 5;
        v27 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v26, L"Windows.System.Launcher", 0x18u, 0x17u);
        LOBYTE(v30) = 6;
        v9 = v27;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        ActivationFactory = (void *)RoGetActivationFactory(v9, &_GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, &v22);
        v5 = ActivationFactory;
        LOBYTE(v30) = 5;
        v27 = 0;
        if ( (int)ActivationFactory >= 0 )
        {
          v21 = 0;
          LOBYTE(v30) = 7;
          v11 = a3;
          v12 = v22;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
          v13 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, int, int *))(*(_DWORD *)v12 + 32))(
                          *(_DWORD *)(*(_DWORD *)v12 + 32),
                          v12,
                          *(_DWORD *)v19,
                          v23,
                          v11,
                          &v21);
          v5 = v13;
          if ( (int)v13 >= 0 )
            v5 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              153,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
              v13,
              (unsigned int)v15,
              (const char *)v16,
              v17);
          LOBYTE(v30) = 5;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            147,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
            ActivationFactory,
            (unsigned int)v15,
            (const char *)v16,
            v17);
        }
        LOBYTE(v30) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        goto LABEL_15;
      }
      v6 = 141;
    }
    else
    {
      v6 = 139;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v5,
      (unsigned int)v15,
      (const char *)v16,
      v17);
LABEL_15:
    LOBYTE(v30) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    137,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    v4,
    (unsigned int)v15,
    (const char *)v16,
    v17);
LABEL_16:
  LOBYTE(v30) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  v30 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&a3);
  return v5;
}
