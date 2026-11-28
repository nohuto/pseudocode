/*
 * XREFs of ??$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306D4E
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x10307B59 (--0CFileOpenPickerUI@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E8C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@De.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>(int *a1, int *a2)
{
  void *v4; // eax
  void *v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // esi
  int v10[10]; // [esp-4h] [ebp-38h] BYREF
  void *v11; // [esp+24h] [ebp-10h]
  int v12; // [esp+30h] [ebp-4h]

  v10[8] = (int)a1;
  *a1 = 0;
  v10[9] = 1;
  v10[0] = (int)std::nothrow;
  v12 = 1;
  v4 = operator new(0x74u);
  v5 = v4;
  v11 = v4;
  v10[7] = (int)v4;
  if ( v4 )
  {
    v10[6] = (int)v4;
    LOBYTE(v12) = 2;
    v6 = *a2;
    v10[5] = (int)v10;
    v10[0] = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v10);
    LOBYTE(v12) = 2;
    v7 = CFileOpenPickerUI::CFileOpenPickerUI(v5, v10[0]);
    LOBYTE(v12) = 1;
    v8 = v7;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(*a1);
    *a1 = v8;
    v5 = 0;
    v11 = 0;
  }
  LOBYTE(v12) = 0;
  if ( v5 )
    operator delete(v5);
  return a1;
}
