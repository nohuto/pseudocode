/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommandHandler@@UIPopupCommand@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BE20A0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvider@@UIInitializeWithItem@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699B15C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIThumbnailProvid.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAPAVDummyUnknown@details@wil@@ABU_GUID@@$$QA$$T@Z @ 0x69C27394 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@ABU_GUID@@$$T@Details@WRL@Microsoft@@YGJPAP.c)
 *     ??1?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QAE@XZ @ 0x69C2778B (--1-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommandHandler,IPopupCommand>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 16))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
