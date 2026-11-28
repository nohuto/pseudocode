/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FA060
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTransitionCoordinator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10118E70 (-CreateInstance@-$SimpleClassFactory@VTransitionCoordinator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x101628A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101628A0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x101628B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101628B0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x101628C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101628C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x101628D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101628D0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x101628E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101628E0.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4680 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Det.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx
  int v5; // ecx
  int CanCastTo; // edi
  int v7; // eax
  int v8; // edi
  int v9; // edi
  const GUID *v11; // [esp+0h] [ebp-Ch]
  const GUID *v12; // [esp+0h] [ebp-Ch]
  const GUID *v13; // [esp+4h] [ebp-8h]
  const GUID *v14; // [esp+4h] [ebp-8h]

  *a3 = 0;
  if ( InlineIsEqualGUID(v11, v13) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    v7 = a1;
    CanCastTo = 0;
    *a3 = a1;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *a3 = a1 + 12;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::CanCastTo(
                    (void *)(a1 + 16),
                    a2,
                    a3,
                    v5);
    }
    v7 = a1;
  }
  if ( CanCastTo == -2147467262 )
  {
    v8 = v7 + 44;
    if ( InlineIsEqualGUID(v12, v14) )
    {
      *a3 = v8;
      CanCastTo = 0;
      goto LABEL_14;
    }
    v9 = v8 + 4;
    if ( *a2 == -2030348378
      && a2[1] == *(_DWORD *)&_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
      && a2[2] == *(_DWORD *)_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
      && a2[3] == *(_DWORD *)&_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
    {
      *a3 = v9;
    }
    else
    {
      if ( *a2 != -410872337
        || a2[1] != *(_DWORD *)&_GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data2
        || a2[2] != *(_DWORD *)_GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data4
        || a2[3] != *(_DWORD *)&_GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data4[4] )
      {
        CanCastTo = -2147467262;
        goto LABEL_11;
      }
      *a3 = v9 + 4;
    }
    CanCastTo = 0;
  }
LABEL_11:
  if ( CanCastTo >= 0 )
LABEL_14:
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
  return CanCastTo;
}
