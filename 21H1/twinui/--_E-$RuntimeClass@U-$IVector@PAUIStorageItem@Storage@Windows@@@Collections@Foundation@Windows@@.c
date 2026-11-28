/*
 * XREFs of ??_E?$RuntimeClass@U?$IVector@PAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIStorageItem@Storage@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@UAEPAXI@Z @ 0x101B0FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x101B0A1D (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@PAUIConta.c)
 */

int *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
