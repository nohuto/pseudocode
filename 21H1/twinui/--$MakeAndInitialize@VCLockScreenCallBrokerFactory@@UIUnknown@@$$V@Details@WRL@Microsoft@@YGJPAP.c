/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenCallBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10119628
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLockScreenCallBrokerFactory@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101195D0 (-CreateInstance@-$SimpleClassFactory@VCLockScreenCallBrokerFactory@@$0A@@WRL@Microsoft@@UAGJPAUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E9890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E9890.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10119690 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10119690.c)
 *     ??0CLockScreenCallBrokerFactory@@QAE@XZ @ 0x10119746 (--0CLockScreenCallBrokerFactory@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenCallBrokerFactory,IUnknown,>(_DWORD *this)
{
  CLockScreenCallBrokerFactory *v2; // eax
  CLockScreenCallBrokerFactory *v3; // eax
  int v4; // esi
  int (__thiscall *v5)(_DWORD, CLockScreenCallBrokerFactory *, GUID *, _DWORD *); // ebx
  int Interface; // eax
  int v7; // edi
  unsigned int (__stdcall *v8)(int); // ebx

  *this = 0;
  v2 = (CLockScreenCallBrokerFactory *)operator new(0x40u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CLockScreenCallBrokerFactory::CLockScreenCallBrokerFactory(v2);
  v4 = (int)v3;
  v5 = **(int (__thiscall ***)(_DWORD, CLockScreenCallBrokerFactory *, GUID *, _DWORD *))v3;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::QueryInterface(
                  v3,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  this);
  else
    Interface = v5(**(_DWORD **)v3, v3, &_GUID_00000000_0000_0000_c000_000000000046, this);
  v7 = Interface;
  v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v4 + 8);
  if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v7;
}
