/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C23F0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011FDA0 (-CreateInstance@-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID.c)
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011FDF8 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10155380 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10155380.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x10155390 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10155390.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x101553A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101553A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x101553B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101553B0.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100BDD80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::QueryInterface@<eax>(
        const struct _GUID *a1@<ebx>,
        char *a2,
        int a3,
        char **a4)
{
  int CanCastTo; // edi
  _DWORD *v5; // ecx
  const struct _GUID *v7; // [esp-4h] [ebp-Ch]
  const struct _GUID *v8; // [esp-4h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-8h]
  const struct _GUID *v10; // [esp+0h] [ebp-8h]
  const struct _GUID *v11; // [esp+0h] [ebp-8h]
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-4h]

  CanCastTo = 0;
  *a4 = 0;
  if ( InlineIsEqualGUID(v9, v13) )
  {
    *a4 = a2;
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(a1, v10) )
  {
    *a4 = a2;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v7, v11) )
  {
    *a4 = a2 + 4;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v8, v12) )
  {
    *a4 = a2 + 8;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  a2 + 20,
                  v5,
                  a4,
                  (int)v5);
    if ( CanCastTo != -2147467262 )
      goto LABEL_9;
    CanCastTo = -2147467262;
  }
  if ( CanCastTo == -2147467262 )
    CanCastTo = -2147467262;
LABEL_9:
  if ( CanCastTo >= 0 )
LABEL_12:
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)*a4 + 4))(*(_DWORD *)(*(_DWORD *)*a4 + 4), *a4);
  return CanCastTo;
}
