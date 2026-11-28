/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD6180
 * Callers:
 *     ?SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z @ 0x698B7930 (-SetSite@CProperTreeHost@@UAGJPAUIUnknown@@@Z.c)
 *     ??1CProperTreeHost@@EAE@XZ @ 0x698EF6D7 (--1CProperTreeHost@@EAE@XZ.c)
 *     ??$Make@VCNullSpaceContextMenu@@PAVCProperTreeHost@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QAPAVCProperTreeHost@@@Z @ 0x69BF4306 (--$Make@VCNullSpaceContextMenu@@PAVCProperTreeHost@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCNull.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69BF5650 (-OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 2);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 24))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
