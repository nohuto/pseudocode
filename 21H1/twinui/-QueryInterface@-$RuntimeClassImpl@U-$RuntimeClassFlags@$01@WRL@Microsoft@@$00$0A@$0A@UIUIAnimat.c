/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E3250
 * Callers:
 *     ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120 (--$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015A3B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015A3B0.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // esi
  int v4; // edi
  const GUID *v6; // [esp+0h] [ebp-Ch]
  const GUID *v7; // [esp+4h] [ebp-8h]

  v3 = a1;
  v4 = 0;
  *a3 = 0;
  if ( (*a2
     || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
     || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
     || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*a2 != 1921605265
     || a2[1] != *(_DWORD *)&_GUID_72895e91_0145_4c21_9192_5aab40eddf80.Data2
     || a2[2] != *(_DWORD *)_GUID_72895e91_0145_4c21_9192_5aab40eddf80.Data4
     || a2[3] != *(_DWORD *)&_GUID_72895e91_0145_4c21_9192_5aab40eddf80.Data4[4]) )
  {
    if ( !InlineIsEqualGUID(v6, v7) )
      return -2147467262;
    v3 = a1 + 4;
  }
  *a3 = v3;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v4;
}
