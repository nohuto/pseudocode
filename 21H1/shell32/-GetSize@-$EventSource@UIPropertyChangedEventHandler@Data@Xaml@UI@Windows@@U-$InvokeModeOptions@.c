/*
 * XREFs of ?GetSize@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x69BC98DD
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA780 (-OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(
        RTL_SRWLOCK *this)
{
  int v2; // esi

  v2 = 0;
  if ( !this->Ptr )
    return 0;
  AcquireSRWLockExclusive(this + 1);
  if ( this->Ptr )
    v2 = (*((_DWORD *)this->Ptr + 4) - *((_DWORD *)this->Ptr + 3)) >> 2;
  if ( this != (RTL_SRWLOCK *)-4 )
    ReleaseSRWLockExclusive(this + 1);
  return v2;
}
