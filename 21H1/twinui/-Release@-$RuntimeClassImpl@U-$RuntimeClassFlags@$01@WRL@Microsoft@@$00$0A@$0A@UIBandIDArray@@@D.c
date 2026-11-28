/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FBB30
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z @ 0x100FB9C4 (-s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IAEKXZ @ 0x100FBB08 (-InternalRelease@-$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IAEKXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_ECBandIDArray@@EAEPAXI@Z @ 0x100FBBA0 (--_ECBandIDArray@@EAEPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release(
        CBandIDArray *a1)
{
  unsigned int v1; // ebx
  void *(__thiscall *v2)(CBandIDArray *__hidden, unsigned int); // edi
  Microsoft::WRL::Details *v4; // [esp+0h] [ebp-8h]
  volatile int *v5; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v4, v5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__thiscall **)(CBandIDArray *__hidden, unsigned int))(*(_DWORD *)a1 + 20);
      if ( v2 == CBandIDArray::`vector deleting destructor' )
        CBandIDArray::`vector deleting destructor'(a1, 1u);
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
