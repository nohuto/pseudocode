/*
 * XREFs of ?push_back@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QAEXABV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@Z @ 0x103AE702
 * Callers:
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x103ADF30 (-RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@S.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAEXI@Z @ 0x103AE571 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 */

int __thiscall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::push_back(
        int **this,
        int *a2)
{
  int *v3; // ecx
  int *v5; // eax
  int v6; // edi
  int v7; // eax
  int result; // eax

  v3 = this[1];
  if ( a2 < v3 && *this <= a2 )
  {
    v5 = *this;
    v6 = a2 - *this;
    if ( v3 == this[2] )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(this, (int)v3);
      v3 = this[1];
      v5 = *this;
    }
    v7 = v5[v6];
  }
  else
  {
    if ( v3 == this[2] )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(this, (int)v3);
      v3 = this[1];
    }
    v7 = *a2;
  }
  *v3 = v7;
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v3);
  ++this[1];
  return result;
}
