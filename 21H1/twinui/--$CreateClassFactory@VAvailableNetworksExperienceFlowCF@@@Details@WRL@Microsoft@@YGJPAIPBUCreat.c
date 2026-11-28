/*
 * XREFs of ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x103578D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A7620 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$AsIID@V?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$05@Details@WRL@Microsoft@@KGJPAV?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x1019AC55 (--$AsIID@V-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@-$RuntimeC.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVAvailableNetworksExperienceFlowCF@@@Z @ 0x10357A6D (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVA.c)
 */

int __stdcall Microsoft::WRL::Details::CreateClassFactory<AvailableNetworksExperienceFlowCF>(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // eax
  _DWORD *v5; // esi
  int v6; // ebx
  int v7; // ecx
  int v8; // eax
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF,>(&v10);
  v5 = v10;
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = (int)v10;
    v10[4] = *a1;
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<6>::AsIID<Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           v7,
           a3,
           a4);
    v6 = v8;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v8 < 0 )
      {
        v5[4] &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
          Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v5 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
  return v6;
}
