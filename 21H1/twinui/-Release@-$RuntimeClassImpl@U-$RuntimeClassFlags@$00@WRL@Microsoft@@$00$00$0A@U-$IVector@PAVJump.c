/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVJumpListItem@StartScreen@UI@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6EC0
 * Callers:
 *     ?Release@?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UAGKXZ @ 0x100A6EB0 (-Release@-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpLis.c)
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVJumpListItem@StartScreen@UI@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x1015D060 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_1015D060.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVJumpListItem@StartScreen@UI@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W7AGKXZ @ 0x1015D070 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_1015D070.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVJumpListItem@StartScreen@UI@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x1015D080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_1015D080.c)
 *     ??1?$ComPtr@V?$AgileVector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x102AAF07 (--1-$ComPtr@V-$AgileVector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@P.c)
 * Callees:
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100A69B2 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector.c)
 *     ??_E?$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@MAEPAXI@Z @ 0x100A6FD0 (--_E-$Vector@PAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PAVJumpListItem.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase>::Release(
        int a1)
{
  unsigned int v1; // ebx
  void (__thiscall *v3)(int, int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::InternalRelease(
         v4,
         v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 72);
      if ( (char *)v3 == (char *)Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::`vector deleting destructor' )
        Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::`vector deleting destructor'(1);
      else
        v3(a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
