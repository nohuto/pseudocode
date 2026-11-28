/*
 * XREFs of _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x103FD803
 * Callers:
 *     ?DoLongPressLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FCEEC (-DoLongPressLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Intern_ea_103FCEEC.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FCFCD (-DoQuickNoteLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Intern_ea_103FCFCD.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FD4A8 (-DoScreenclipLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Inter_ea_103FD4A8.c)
 *     ?DoUriLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FD50C (-DoUriLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x101D6705 (--$-0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103535ED (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QBEJV-$Co.c)
 */

void *__thiscall anonymous_namespace_::LaunchUriAsyncSimpleHelper(_DWORD *this)
{
  HSTRING v2; // esi
  void *ActivationFactory; // eax
  void *v4; // esi
  void *v5; // eax
  int v6; // edi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-44h]
  const char *v10; // [esp+4h] [ebp-40h]
  int v11; // [esp+8h] [ebp-3Ch]
  int v12; // [esp+10h] [ebp-34h] BYREF
  int v13; // [esp+14h] [ebp-30h] BYREF
  int v14; // [esp+18h] [ebp-2Ch] BYREF
  HSTRING string; // [esp+1Ch] [ebp-28h] BYREF
  int v16; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v14 = 0;
  v16 = 0;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.System.Launcher");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_00000035_0000_0000_c000_000000000046, &v14);
  v4 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v12 = 0;
    LOBYTE(v16) = 1;
    v5 = (void *)Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v14, &v12);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      v13 = 0;
      LOBYTE(v16) = 2;
      v6 = v12;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 32))(
                     *(_DWORD *)(*(_DWORD *)v6 + 32),
                     v6,
                     *this,
                     &v13);
      v4 = v7;
      if ( (int)v7 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          123,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
          v7,
          v9,
          v10,
          v11);
      LOBYTE(v16) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        120,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v5,
        v9,
        v10,
        v11);
    }
    LOBYTE(v16) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      117,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      ActivationFactory,
      v9,
      v10,
      v11);
  }
  v16 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v4;
}
