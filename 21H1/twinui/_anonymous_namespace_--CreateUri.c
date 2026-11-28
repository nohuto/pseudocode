/*
 * XREFs of _anonymous_namespace_::CreateUri @ 0x103FCDA7
 * Callers:
 *     _anonymous_namespace_::CreateLongPressUri @ 0x103FCC30 (_anonymous_namespace_--CreateLongPressUri.c)
 *     _anonymous_namespace_::CreateQuickNoteUri @ 0x103FCCB6 (_anonymous_namespace_--CreateQuickNoteUri.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x103FCD21 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     ?DoUriLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FD50C (-DoUriLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__fastcall anonymous_namespace_::CreateUri(const WCHAR *a1, int *a2)
{
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // esi
  int v6; // edi
  int v7; // esi
  void *v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-58h]
  unsigned int v11; // [esp+0h] [ebp-58h]
  unsigned __int16 **v12; // [esp+4h] [ebp-54h]
  const char *v13; // [esp+4h] [ebp-54h]
  int v14; // [esp+8h] [ebp-50h]
  const unsigned __int16 *v15; // [esp+10h] [ebp-48h] BYREF
  int v16; // [esp+14h] [ebp-44h] BYREF
  HSTRING_HEADER v17; // [esp+18h] [ebp-40h] BYREF
  int v18; // [esp+2Ch] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+30h] [ebp-28h] BYREF
  int v20; // [esp+44h] [ebp-14h]
  int v21; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v15 = (const unsigned __int16 *)a1;
  v16 = 0;
  v21 = 0;
  v20 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  LOBYTE(v21) = 1;
  v3 = v20;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v16);
  v5 = ActivationFactory;
  LOBYTE(v21) = 0;
  v20 = 0;
  if ( (int)ActivationFactory >= 0 )
  {
    v6 = v16;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (PCWSTR *)&v15, v15, v10, v12);
    LOBYTE(v21) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   *(_DWORD *)(v7 + 20),
                   a2);
    v5 = v8;
    LOBYTE(v21) = 0;
    v18 = 0;
    if ( (int)v8 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        67,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v8,
        v11,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      66,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      ActivationFactory,
      (unsigned int)v10,
      (const char *)v12,
      v14);
  }
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v5;
}
