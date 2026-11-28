/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698DD470
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x698DD4E0 (--$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknow.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x698DD550 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageI.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>::CreateInstance(
        uintptr_t StackCookie,
        unsigned int a2,
        _DWORD *a3)
{
  int v5; // esi
  int (__stdcall *v6)(void *, int, int); // esi
  int Interface; // eax
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  if ( HIDWORD(StackCookie) )
  {
    v5 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v9 = 0;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CPackageInformation,IUnknown,>(&v9);
    if ( v5 >= 0 )
    {
      v6 = **(int (__stdcall ***)(void *, int, int))v9;
      if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::QueryInterface(
                      v9,
                      a2,
                      (int)a3);
      else
        Interface = ((int (__thiscall *)(_DWORD, void *, unsigned int, _DWORD *))v6)(**(_DWORD **)v9, v9, a2, a3);
      v5 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  }
  return v5;
}
