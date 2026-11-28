/*
 * XREFs of ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@PAU8@AAPAU8@AAPAU8@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2$$QAPAU9@22AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F596
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x1021E999 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionCon.c)
 *     ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FE8F (--0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102222F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VConta_ea_102222F0.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUHSTRING__@@1111PAUIShellItem@@PAUIContactPreferenceManager@2345@@Z @ 0x10222486 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ *,HSTRING__ * &,HSTRING__ * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        _DWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        HSTRING *a6,
        HSTRING *a7,
        struct IShellItem **a8,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **a9)
{
  Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *v9; // eax
  int v10; // esi
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v13; // [esp+8h] [ebp-Ch]

  *a1 = 0;
  v9 = (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)operator new(0x50u);
  if ( !v9 )
    return -2147024882;
  v13 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::ViewContactActionControlItem(v9);
  v10 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
          v13,
          *a2,
          *a3,
          *a4,
          *a5,
          *a6,
          *a7,
          *a8,
          *a9);
  if ( v10 >= 0 )
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>>(
            (int)v13,
            &_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895,
            a1);
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(v13);
  return v10;
}
