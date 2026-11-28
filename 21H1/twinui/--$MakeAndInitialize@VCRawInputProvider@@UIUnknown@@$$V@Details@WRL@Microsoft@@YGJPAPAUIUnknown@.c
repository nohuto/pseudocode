/*
 * XREFs of ??$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011DC98
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011DC40 (-CreateInstance@-$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@AB.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E3CA0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E7EB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E7EB0.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ??0CRawInputProvider@@QAE@XZ @ 0x1011DD48 (--0CRawInputProvider@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CRawInputProvider,IUnknown,>(char **this)
{
  CRawInputProvider *v1; // eax
  char *v2; // ebx
  int v3; // esi
  int (__stdcall *v4)(char *, _DWORD *, char **); // esi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // edi
  SID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+14h] [ebp-10h]
  int v11; // [esp+18h] [ebp-Ch]
  int v12; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (CRawInputProvider *)operator new(0x68u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = (char *)CRawInputProvider::CRawInputProvider(v1);
  v9 = SID_ImmersiveRawInputProvider;
  v10 = *((_DWORD *)&SID_ImmersiveRawInputProvider + 3);
  v11 = 0;
  v12 = 0;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(v2 + 12),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
         1u);
  if ( v3 >= 0 )
  {
    v4 = **(int (__stdcall ***)(char *, _DWORD *, char **))v2;
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::QueryInterface(
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(char *, _DWORD *, char **), char *, GUID *, char **))v4)(
                    v4,
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v3 = Interface;
  }
  if ( v2 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v2 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::Release((int)v2);
    else
      ((void (__thiscall *)(_DWORD, char *))v6)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}
