/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DC850
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709 (-s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@.c)
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindow@@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Z @ 0x100DC78F (--$MakeAndInitialize@VCSnappedWindow@@V1@AAPAUIImmersiveMonitor@@AAPAUIApplicationView@@@Details.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_GCSnappedWindow@@UAEPAXI@Z @ 0x100DC8C0 (--_GCSnappedWindow@@UAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(
        CSnappedWindow *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CSnappedWindow *__hidden, unsigned int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CSnappedWindow *__hidden, unsigned int))(*(_DWORD *)a1 + 60);
      if ( v2 == CSnappedWindow::`scalar deleting destructor' )
        CSnappedWindow::`scalar deleting destructor'(a1, 1u);
      else
        v2(a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
