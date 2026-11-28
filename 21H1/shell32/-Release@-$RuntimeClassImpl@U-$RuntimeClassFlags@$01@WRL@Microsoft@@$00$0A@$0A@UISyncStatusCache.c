/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E3750
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Z @ 0x698E36BA (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellI.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ @ 0x698E3721 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IAEKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 96))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
