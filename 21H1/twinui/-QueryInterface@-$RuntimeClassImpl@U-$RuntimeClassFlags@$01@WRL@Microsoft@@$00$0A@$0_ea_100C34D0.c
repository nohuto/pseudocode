/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C34D0
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@AAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x100C5398 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AAV-$CCoSimpleArray@V-$ComPtr@UIGITCooki.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z @ 0x100FA3A1 (-_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015A240 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015A240.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v3; // esi
  _DWORD *v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+0h] [ebp-8h]
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-4h]
  const struct _GUID *v10; // [esp+4h] [ebp-4h]
  const struct _GUID *v11; // [esp+4h] [ebp-4h]

  v3 = a1;
  *a3 = 0;
  if ( InlineIsEqualGUID(v6, v9)
    || *v4 == -1796592748
    && v4[1] == *(_DWORD *)&_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
    && v4[2] == *(_DWORD *)_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
    && v4[3] == *(_DWORD *)&_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
    || InlineIsEqualGUID(v7, v10) )
  {
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v8, v11) )
  {
    v3 = a1 + 16;
LABEL_6:
    *a3 = v3;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    return 0;
  }
  return -2147467262;
}
