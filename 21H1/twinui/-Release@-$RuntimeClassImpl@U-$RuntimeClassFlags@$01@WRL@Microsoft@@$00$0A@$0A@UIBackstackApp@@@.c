/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBackstackApp@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115EC0
 * Callers:
 *     ?CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z @ 0x10115D07 (-CreateInstance@CBackstackApp@@SGJPAUIImmersiveApplication@@_NABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@IAEKXZ @ 0x10115E8E (-InternalRelease@-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@IAEKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_ECBackstackApp@@EAEPAXI@Z @ 0x10115F30 (--_ECBackstackApp@@EAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBackstackApp>::Release(
        CBackstackApp *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CBackstackApp *__hidden, unsigned int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CBackstackApp *__hidden, unsigned int))(*(_DWORD *)a1 + 32);
      if ( v2 == CBackstackApp::`vector deleting destructor' )
        CBackstackApp::`vector deleting destructor'(a1, 1u);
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
