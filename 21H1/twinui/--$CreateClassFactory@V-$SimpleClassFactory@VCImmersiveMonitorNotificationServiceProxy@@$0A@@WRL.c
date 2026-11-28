/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10121520
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUIUnknown@@@Z @ 0x100A4648 (-GetCacheEntry@Details@WRL@Microsoft@@YGJPAVModuleBase@123@PAIABU_GUID@@PBUCreatorMap@123@PAPAUI.c)
 * Callees:
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A47E0 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJA.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A7620 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@12@@Z @ 0x101215A5 (--$MakeAndInitialize@V-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@.c)
 */

int __stdcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>>(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // eax
  _DWORD *v5; // esi
  int v6; // ebx
  int v7; // eax
  unsigned int (__stdcall *v8)(_DWORD *); // edi
  _DWORD *v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveMonitorNotificationServiceProxy,0>,>(&v10);
  v5 = v10;
  v6 = v4;
  if ( v4 >= 0 )
  {
    v10[4] = *a1;
    v7 = *(int (__stdcall **)(int, _DWORD *, _DWORD *))*v5 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface
       ? Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (int)v5,
           a3,
           a4)
       : (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD *, _DWORD *))*v5)(*(_DWORD *)*v5, v5, a3, a4);
    v6 = v7;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v7 < 0 )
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
  {
    v8 = *(unsigned int (__stdcall **)(_DWORD *))(*v5 + 8);
    if ( v8 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v8)(*(_DWORD *)(*v5 + 8), v5);
  }
  return v6;
}
