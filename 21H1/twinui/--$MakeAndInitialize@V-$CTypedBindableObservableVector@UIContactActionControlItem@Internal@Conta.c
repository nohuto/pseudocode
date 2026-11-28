/*
 * XREFs of ??$MakeAndInitialize@V?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAU?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102241A3
 * Callers:
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10226C28 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@QAE@XZ @ 0x10224711 (--0-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationMode.c)
 *     ?_CreateVector@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@AAEJ_N@Z @ 0x10227CB4 (-_CreateVector@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,>(
        _DWORD *this)
{
  void *v2; // eax
  int Vector; // ebx
  _DWORD **v4; // edi
  int v5; // ecx

  *this = 0;
  v2 = operator new(0x3Cu);
  if ( !v2 )
    return -2147024882;
  v4 = (_DWORD **)CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>(v2);
  Vector = CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::_CreateVector(v5);
  if ( Vector >= 0 )
    Vector = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v4)(
               **v4,
               v4,
               &_GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda,
               this);
  if ( v4 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  return Vector;
}
