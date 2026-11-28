/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C27D0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationPreLaunch@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011C620 (-CreateInstance@-$SimpleClassFactory@VCApplicationPreLaunch@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C678 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10160870 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160870.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10160880 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160880.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x10160890 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160890.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x101608A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101608A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationPreLaunch@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x101608B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101608B0.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100BDD80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationPreLaunch,IImmersiveApplicationNotification>::QueryInterface(
        char *a1,
        struct _GUID *a2,
        void **a3)
{
  int CanCastTo; // edi
  char *v4; // eax
  int v5; // ecx
  int v6; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-8h]
  const struct _GUID *v14; // [esp+4h] [ebp-8h]
  const GUID *v15; // [esp+4h] [ebp-8h]

  *a3 = 0;
  if ( InlineIsEqualGUID(v8, v12) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v9, v13) )
  {
    v4 = a1;
    CanCastTo = 0;
    *a3 = a1;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  a1 + 20,
                  a2,
                  a3,
                  -2147467262);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    v4 = a1;
  }
  if ( CanCastTo == -2147467262 )
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 52), a2, a3);
    if ( CanCastTo == -2147467262 )
    {
      v6 = v5 + 16;
      if ( InlineIsEqualGUID(v10, v14) )
      {
        *a3 = (void *)v6;
        goto LABEL_11;
      }
      if ( InlineIsEqualGUID(v11, v15) )
      {
        *a3 = (void *)(v6 + 4);
LABEL_11:
        CanCastTo = 0;
        goto LABEL_12;
      }
      CanCastTo = -2147467262;
    }
  }
LABEL_12:
  if ( CanCastTo >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
  return CanCastTo;
}
