/*
 * XREFs of ??$CreateRefCountedObj@V?$CMarshalInterfaceOnce@UIShellItem@@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@XZ @ 0x103E20B0
 * Callers:
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PAUIShellItem@@@Z @ 0x103E205E (--$CreateMarshaledInterface@UIShellItem@@@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall CreateRefCountedObj<CMarshalInterfaceOnce<IShellItem>,>(int *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0xCu);
  if ( v2 )
  {
    v2[1] = 0;
    v2[1] = 0;
    *v2 = &CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
    v2[2] = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = (int)v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
