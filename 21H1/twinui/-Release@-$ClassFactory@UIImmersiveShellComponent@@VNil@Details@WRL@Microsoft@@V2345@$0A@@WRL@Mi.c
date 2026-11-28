/*
 * XREFs of ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UAGKXZ @ 0x10122BB0
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10117F48 (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@W3AGKXZ @ 0x10161CF0 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345_ea_10161CF0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        _DWORD *a1)
{
  unsigned int v1; // eax
  int v2; // ebx
  unsigned int v3; // edi
  bool v4; // zf
  Microsoft::WRL::Details *v6; // [esp+0h] [ebp-Ch]
  volatile int *v7; // [esp+4h] [ebp-8h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v6, v7);
  v2 = a1[5];
  v3 = v1;
  if ( v1 )
  {
    if ( (v2 & 6) != 0 )
      return v3;
    v4 = v1 == 1;
  }
  else
  {
    (*(void (__thiscall **)(_DWORD *, int))(*a1 + 20))(a1, 1);
    v4 = (v2 & 5) == 5;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
      Microsoft::WRL::Details::ModuleBase::module_);
  return v3;
}
