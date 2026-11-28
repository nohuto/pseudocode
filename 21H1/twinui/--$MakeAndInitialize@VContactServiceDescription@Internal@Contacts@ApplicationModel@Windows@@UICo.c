/*
 * XREFs of ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AAPBGAAPBGAAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AAPBG1AAW4ContactServiceActions@4567@@Z @ 0x103EA749
 * Callers:
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103EA7D8 (--0-$RuntimeClass@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@WRL@M.c)
 *     ?RuntimeClassInitialize@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QAEJPBG0W4ContactServiceActions@2345@@Z @ 0x103EA907 (-RuntimeClassInitialize@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,unsigned short const * &,unsigned short const * &,enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD **v6; // eax
  _DWORD **v7; // esi
  int v8; // edi

  *a1 = 0;
  v6 = (_DWORD **)operator new(0x1Cu);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(v6);
  *v7 = &Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
  v7[4] = 0;
  v7[5] = 0;
  v7[1] = &Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v8 = Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::RuntimeClassInitialize(
         v7,
         *a2,
         *a3,
         *a4);
  if ( v8 >= 0 )
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v7)(
           **v7,
           v7,
           &_GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
           a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
  return v8;
}
