/*
 * XREFs of ??$MakeAndInitialize@VCSharePlatformHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10114413
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSharePlatformHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101142C0 (-CreateInstance@-$SimpleClassFactory@VCSharePlatformHost@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@A.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10114320 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10114320.c)
 *     ??0CSharePlatformHost@@QAE@XZ @ 0x101144C3 (--0CSharePlatformHost@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSharePlatformHost,IUnknown,>(_DWORD *this)
{
  CSharePlatformHost *v1; // eax
  CSharePlatformHost *v2; // ebx
  int v3; // esi
  int (__stdcall *v4)(int, int, int); // esi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // edi
  SID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+14h] [ebp-10h]
  int v11; // [esp+18h] [ebp-Ch]
  int v12; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (CSharePlatformHost *)operator new(0x54u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = CSharePlatformHost::CSharePlatformHost(v1);
  v9 = SID_SharePlatformHost;
  v10 = *((_DWORD *)&SID_SharePlatformHost + 3);
  v11 = 0;
  v12 = 0;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (CSharePlatformHost *)((char *)v2 + 20),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
         1u);
  if ( v3 >= 0 )
  {
    v4 = **(int (__stdcall ***)(int, int, int))v2;
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::QueryInterface(
                    (int)v2,
                    (int)&_GUID_00000000_0000_0000_c000_000000000046,
                    (int)this);
    else
      Interface = ((int (__thiscall *)(int (__stdcall *)(int, int, int), CSharePlatformHost *, GUID *, _DWORD *))v4)(
                    v4,
                    v2,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v3 = Interface;
  }
  if ( v2 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v2 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Release((int)v2);
    else
      ((void (__thiscall *)(_DWORD, CSharePlatformHost *))v6)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3;
}
