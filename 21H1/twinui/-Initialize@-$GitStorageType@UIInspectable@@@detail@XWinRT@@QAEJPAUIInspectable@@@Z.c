/*
 * XREFs of ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspectable@@@Z @ 0x100AF1F8
 * Callers:
 *     ?Insert@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAUIInspectable@@PAE@Z @ 0x100AF9F0 (-Insert@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collecti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100B08C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@N@Co.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVJumpListItem@StartScreen@UI@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100B08E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ @ 0x102624AB (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEKXZ.c)
 *     ?Initialize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspectable@@@Z @ 0x102AD04A (-Initialize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspecta.c)
 */

int __thiscall XWinRT::detail::GitStorageType<IInspectable>::Initialize(
        _BYTE *this,
        int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, int *))
{
  int v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, int *); // eax
  int Interface; // eax
  void (__thiscall *v6)(_DWORD, _DWORD); // esi
  _DWORD *v8; // eax
  _DWORD *v9; // esi
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  if ( !a2 )
    return 0;
  v3 = 0;
  v11[0] = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v4 = **a2;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase>::QueryInterface(
                  a2,
                  &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
                  v11);
  else
    Interface = v4(v4, a2, &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, v11);
  if ( Interface < 0 )
  {
    v8 = operator new(8u, (const struct std::nothrow_t *)std::nothrow);
    v9 = v8;
    LOBYTE(v12) = 1;
    if ( v8 )
    {
      *v8 = 1;
      v8[1] = 0;
    }
    else
    {
      v9 = 0;
    }
    LOBYTE(v12) = 0;
    if ( v9 )
    {
      v3 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Initialize(a2);
      if ( v3 < 0 )
      {
        XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v9);
      }
      else
      {
        *(_DWORD *)this = v9;
        this[4] = 1;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  else
  {
    this[4] = 0;
    *(_DWORD *)this = a2;
    v6 = (void (__thiscall *)(_DWORD, _DWORD))(*a2)[1];
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::AddRef(a2);
    else
      v6((*a2)[1], a2);
  }
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return v3;
}
