/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0A80
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699B16A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPac_ea_699B16A0.c)
 *     ??1?$ComPtr@VCPackageInformation@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA5 (--1-$ComPtr@VCPackageInformation@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCPackageInformation@@EAEPAXI@Z @ 0x698E0B00 (--_GCPackageInformation@@EAEPAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x69914470 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release(
        CPackageInformation *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CPackageInformation *__hidden, char); // edi
  void (__thiscall *v3)(_DWORD, void *); // esi
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-8h]
  volatile int *v6; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CPackageInformation *__hidden, char))(*(_DWORD *)a1 + 68);
      if ( v2 == CPackageInformation::`scalar deleting destructor' )
        CPackageInformation::`scalar deleting destructor'(a1, 1);
      else
        v2(a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v3 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8);
      if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v3(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
          Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
