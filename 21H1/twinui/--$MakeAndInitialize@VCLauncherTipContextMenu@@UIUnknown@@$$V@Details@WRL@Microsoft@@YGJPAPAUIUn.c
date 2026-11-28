/*
 * XREFs of ??$MakeAndInitialize@VCLauncherTipContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10117738
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLauncherTipContextMenu@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101176E0 (-CreateInstance@-$SimpleClassFactory@VCLauncherTipContextMenu@@$0A@@WRL@Microsoft@@UAGJPAUIUnkno.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_RegisterWindowClass@CLauncherTipContextMenu@@AAEXXZ @ 0x101177EB (-_RegisterWindowClass@CLauncherTipContextMenu@@AAEXXZ.c)
 *     ??0CLauncherTipContextMenu@@QAE@XZ @ 0x101178AD (--0CLauncherTipContextMenu@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102B9789 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_102B9789.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CLauncherTipContextMenu,IUnknown,>(
        CLauncherTipContextMenu **this)
{
  CLauncherTipContextMenu *v1; // eax
  CLauncherTipContextMenu *v2; // ebx
  CLauncherTipContextMenu *v3; // ecx
  int CanCastTo; // edi
  int v5; // edx
  int v6; // ecx
  GUID v9; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]

  *this = 0;
  v1 = (CLauncherTipContextMenu *)operator new(0xBCu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v1 )
    return -2147024882;
  v2 = CLauncherTipContextMenu::CLauncherTipContextMenu(v1);
  CLauncherTipContextMenu::_RegisterWindowClass(v3);
  v9 = IID_ILauncherTipContextMenu;
  v10 = 0;
  v11 = 0;
  CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                (CLauncherTipContextMenu *)((char *)v2 + 12),
                (const struct CImmersiveShellComponent::ISC_SERVICE *)&v9,
                1u);
  if ( CanCastTo >= 0 )
  {
    *this = 0;
    if ( InlineIsEqualGUID(&_GUID_00000000_0000_0000_c000_000000000046, &_GUID_00000000_0000_0000_c000_000000000046) )
    {
      *this = v2;
      (*(void (__thiscall **)(_DWORD, CLauncherTipContextMenu *))(*(_DWORD *)v2 + 4))(
        *(_DWORD *)(*(_DWORD *)v2 + 4),
        v2);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::CanCastTo(
                    v5,
                    this,
                    v6);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, CLauncherTipContextMenu *))(*(_DWORD *)*this + 4))(
          *(_DWORD *)(*(_DWORD *)*this + 4),
          *this);
    }
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release((int)v2);
  return CanCastTo;
}
