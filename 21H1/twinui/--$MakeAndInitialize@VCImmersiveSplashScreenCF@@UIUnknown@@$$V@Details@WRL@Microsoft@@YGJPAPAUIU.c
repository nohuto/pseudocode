/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10117F48
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10117EF0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSplashScreenCF@@$0A@@WRL@Microsoft@@UAGJPAUIUnkn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FD3B0 (-QueryInterface@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@.c)
 *     _DllAddRef@0 @ 0x1011801C (_DllAddRef@0.c)
 *     ?Release@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UAGKXZ @ 0x10122BB0 (-Release@-$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Mi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSplashScreenCF,IUnknown,>(_DWORD *this)
{
  int (__stdcall ***v2)(int, int, int); // eax
  int (__stdcall ***v3)(int, int, int); // esi
  int Interface; // eax
  int v5; // edi
  int (__stdcall *v6)(int, int, int); // ebx

  *this = 0;
  v2 = (int (__stdcall ***)(int, int, int))operator new(0x1Cu, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v2[6] = 0;
  v2[3] = (int (__stdcall **)(int, int, int))1;
  v2[5] = (int (__stdcall **)(int, int, int))4;
  *v2 = (int (__stdcall **)(int, int, int))&CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
  v2[1] = (int (__stdcall **)(int, int, int))&CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,1,IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  DllAddRef();
  if ( **v3 == Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
    Interface = Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
                  (int)v3,
                  (int)&_GUID_00000000_0000_0000_c000_000000000046,
                  (int)this);
  else
    Interface = ((int (__thiscall *)(int (__stdcall *)(int, int, int), int (__stdcall ***)(int, int, int), GUID *, _DWORD *))**v3)(
                  **v3,
                  v3,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
  v5 = Interface;
  v6 = (*v3)[2];
  if ( (char *)v6 == (char *)Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
    Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v3);
  else
    ((void (__thiscall *)(int (__stdcall *)(int, int, int), int (__stdcall ***)(int, int, int)))v6)((*v3)[2], v3);
  return v5;
}
