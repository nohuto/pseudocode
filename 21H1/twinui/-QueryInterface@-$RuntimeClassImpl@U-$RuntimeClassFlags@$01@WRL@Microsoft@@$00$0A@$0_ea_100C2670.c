/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C2670
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011DA40 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@UAGJPAU.c)
 *     ??$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011DA98 (--$MakeAndInitialize@VCImmersiveSessionIdleDetector@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPA.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x101629D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101629D0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x101629E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101629E0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x101629F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101629F0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10162A00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10162A00.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C474F (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveSessionIdleD.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::QueryInterface@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        int a3,
        _DWORD *a4)
{
  int CanCastTo; // edi
  int v5; // ecx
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
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    return CanCastTo;
  }
  if ( InlineIsEqualGUID(a1, v10) )
  {
    *a4 = a2;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v7, v11) )
  {
    *a4 = a2 + 12;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v8, v12) )
    *a4 = a2 + 16;
  else
    CanCastTo = -2147467262;
  if ( CanCastTo == -2147467262 )
  {
LABEL_7:
    if ( CanCastTo == -2147467262 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::CanCastTo(
                    v5,
                    a4,
                    v5);
  }
  if ( CanCastTo >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a4 + 4))(*(_DWORD *)(*(_DWORD *)*a4 + 4), *a4);
  return CanCastTo;
}
