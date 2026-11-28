/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10104198
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10104140 (-CreateInstance@-$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UAGJPAUIUnkn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E9890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E9890.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F9FC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100F9FC0.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ @ 0x101036B0 (-RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ.c)
 *     ??0TouchpadGestureComponent@@QAE@XZ @ 0x1010422C (--0TouchpadGestureComponent@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __usercall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureComponent,IUnknown,>@<eax>(
        _DWORD *a1@<ecx>,
        struct CCriticalFailureHandler *a2@<edi>)
{
  TouchpadGestureComponent *v3; // eax
  TouchpadGestureComponent *v4; // esi
  char *v5; // edi
  int Interface; // eax
  unsigned int (__stdcall *v7)(int); // ebx

  *a1 = 0;
  v3 = (TouchpadGestureComponent *)operator new(0x44u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v3 )
    return -2147024882;
  v4 = TouchpadGestureComponent::TouchpadGestureComponent(v3);
  v5 = TouchpadGestureComponent::RuntimeClassInitialize(v4, a2, (unsigned int *)v4);
  if ( (int)v5 >= 0 )
  {
    if ( **(int (__stdcall ***)(int, _DWORD *, _DWORD *))v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite>::QueryInterface(
                    (int)v4,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, TouchpadGestureComponent *, GUID *, _DWORD *))v4)(
                    **(_DWORD **)v4,
                    v4,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    v5 = (char *)Interface;
  }
  if ( v4 )
  {
    v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v4 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release((int)v4);
    else
      ((void (__thiscall *)(_DWORD, TouchpadGestureComponent *))v7)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return (int)v5;
}
