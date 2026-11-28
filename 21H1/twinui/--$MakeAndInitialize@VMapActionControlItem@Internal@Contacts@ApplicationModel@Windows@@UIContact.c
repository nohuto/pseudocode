/*
 * XREFs of ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@AAPAUIContactAddress@345@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2AAPAUIContactAddress@567@AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F33B
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAUHSTRING__@@1PAPAUIContactActionControlItem@1234@@Z @ 0x10220811 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUICont.c)
 *     _lambda_326f44956c179d0ae710c303c2ce6a09_::operator() @ 0x10224DBF (_lambda_326f44956c179d0ae710c303c2ce6a09_--operator().c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@123@ABU_GUID@@PAPAX@Z @ 0x1021EA25 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1021EA25.c)
 *     ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021FDC4 (--0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UAGKXZ @ 0x10222350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VConta_ea_10222350.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUHSTRING__@@1PAUIContactAddress@345@PAUIShellItem@@PAUIContactPreferenceManager@2345@@Z @ 0x102223E4 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAU.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        _DWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a5,
        struct IShellItem **a6,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **a7)
{
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v9; // eax
  int v10; // esi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v11; // edi

  *a1 = 0;
  v9 = (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)operator new(0x58u);
  if ( !v9 )
    return -2147024882;
  v11 = (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::MapActionControlItem(v9);
  v10 = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
          v11,
          *a2,
          *a3,
          *a4,
          *a5,
          *a6,
          *a7);
  if ( v10 >= 0 )
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>>(
            (int)v11,
            &_GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895,
            a1);
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::Release(v11);
  return v10;
}
