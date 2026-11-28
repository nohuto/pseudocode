/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3420
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011D410 (-CreateInstance@-$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@.c)
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D468 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015E650 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015E650.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x1015E660 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015E660.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x1015E670 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015E670.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015E680 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015E680.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4035 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISyncIAMEventHandler@@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::QueryInterface@<eax>(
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
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CanCastTo(
                    v5,
                    a4,
                    v5);
  }
  if ( CanCastTo >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a4 + 4))(*(_DWORD *)(*(_DWORD *)*a4 + 4), *a4);
  return CanCastTo;
}
