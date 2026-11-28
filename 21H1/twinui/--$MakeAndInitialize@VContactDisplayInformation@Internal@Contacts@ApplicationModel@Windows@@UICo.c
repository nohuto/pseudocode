/*
 * XREFs of ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AAPAUIContact@345@AAPAUIContactsListManager@2345@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact@567@AAPAUIContactsListManager@4567@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1021A765
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAPAU?$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x10218D50 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x1021AD8C (--0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact@345@PAUIContactsListManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021D81E (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v6; // eax
  int v7; // ebx
  _DWORD **v8; // edi

  *a1 = 0;
  v6 = (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)operator new(0x28u);
  if ( !v6 )
    return -2147024882;
  v8 = (_DWORD **)Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::ContactDisplayInformation(v6);
  v7 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
         v8,
         *a2,
         *a3,
         *a4);
  if ( v7 >= 0 )
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v8)(
           **v8,
           v8,
           &_GUID_29f8fd6a_f851_44fd_b112_e8242f6f6364,
           a1);
  if ( v8 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
  return v7;
}
