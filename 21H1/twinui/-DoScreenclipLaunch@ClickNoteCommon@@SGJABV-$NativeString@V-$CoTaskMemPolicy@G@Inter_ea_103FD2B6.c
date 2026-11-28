/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x103FD2B6
 * Callers:
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::operator() @ 0x10148812 (_lambda_d332cc5fb90b17aba57c42df8dce06df_--operator().c)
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
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x103FCD21 (_anonymous_namespace_--CreateScreenClipUri.c)
 */

void *__fastcall ClickNoteCommon::DoScreenclipLaunch(void **a1, const unsigned __int16 **a2)
{
  void *ScreenClipUri; // eax
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  int v7; // edx
  int v8; // esi
  int v9; // eax
  int v10; // esi
  void *ActivationFactory; // eax
  int v12; // edi
  void *v13; // eax
  const unsigned __int16 *v15; // [esp+0h] [ebp-80h]
  char *v16; // [esp+4h] [ebp-7Ch]
  int v17; // [esp+8h] [ebp-78h]
  const unsigned __int16 *v18; // [esp+10h] [ebp-70h] BYREF
  int v19; // [esp+14h] [ebp-6Ch] BYREF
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

  v19 = 0;
  v30 = 0;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*a1);
  v4 = ScreenClipUri;
  if ( (int)ScreenClipUri >= 0 )
  {
    v23 = 0;
    LOBYTE(v30) = 1;
    v29 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.LauncherOptions",
      0x1Fu,
      0x1Eu);
    LOBYTE(v30) = 2;
    v5 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v6 = (void *)Windows::Foundation::ActivateInstance<Windows::System::ILauncherOptions>(&v23, v5, 0);
    v4 = v6;
    LOBYTE(v30) = 1;
    v29 = 0;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        278,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v6,
        (unsigned int)v15,
        v16,
        v17);
LABEL_18:
      LOBYTE(v30) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      goto LABEL_19;
    }
    v20 = 0;
    LOBYTE(v30) = 3;
    v4 = (void *)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
                   &v23,
                   &v20);
    if ( (int)v4 >= 0 )
    {
      v8 = v20;
      v18 = *a2;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v24,
             (PCWSTR *)&v18,
             v18,
             v15,
             (unsigned __int16 **)v16);
      LOBYTE(v30) = 4;
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 28))(
                     *(_DWORD *)(*(_DWORD *)v8 + 28),
                     v8,
                     *(_DWORD *)(v9 + 20));
      LOBYTE(v30) = 3;
      v25 = 0;
      if ( (int)v4 >= 0 )
      {
        v22 = 0;
        LOBYTE(v30) = 5;
        v27 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v26, L"Windows.System.Launcher", 0x18u, 0x17u);
        LOBYTE(v30) = 6;
        v10 = v27;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        ActivationFactory = (void *)RoGetActivationFactory(v10, &_GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, &v22);
        v4 = ActivationFactory;
        LOBYTE(v30) = 5;
        v27 = 0;
        if ( (int)ActivationFactory >= 0 )
        {
          v21 = 0;
          LOBYTE(v30) = 7;
          v12 = v22;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
          v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, int *))(*(_DWORD *)v12 + 32))(
                          *(_DWORD *)(*(_DWORD *)v12 + 32),
                          v12,
                          v19,
                          v23,
                          0,
                          &v21);
          v4 = v13;
          if ( (int)v13 >= 0 )
            v4 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              294,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
              v13,
              (unsigned int)v15,
              v16,
              v17);
          LOBYTE(v30) = 5;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            288,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
            ActivationFactory,
            (unsigned int)v15,
            v16,
            v17);
        }
        LOBYTE(v30) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        goto LABEL_17;
      }
      v7 = 282;
    }
    else
    {
      v7 = 280;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v4,
      (unsigned int)v15,
      v16,
      v17);
LABEL_17:
    LOBYTE(v30) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    272,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    ScreenClipUri,
    (unsigned int)v15,
    v16,
    v17);
LABEL_19:
  v30 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return v4;
}
