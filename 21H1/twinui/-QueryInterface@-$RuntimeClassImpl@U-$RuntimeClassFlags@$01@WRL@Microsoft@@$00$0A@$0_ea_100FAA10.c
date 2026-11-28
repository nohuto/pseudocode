/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFeedbackHubAppInfo@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FAA10
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011E280 (-CreateInstance@-$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011E2D8 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFeedbackHubAppInfo@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015C170 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015C170.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFeedbackHubAppInfo@@@Details@WRL@Microsoft@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x1015C180 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015C180.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFeedbackHubAppInfo@@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015C190 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015C190.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFeedbackHubAppInfo>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx
  int v5; // esi
  int v6; // edi

  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *a3 = a1;
    v5 = a1;
    v6 = 0;
  }
  else
  {
    v5 = a1 + 12;
    if ( InlineIsEqualGUID(v4, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *a3 = v5;
      v6 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v4, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v5 = a1 + 16;
        *a3 = a1 + 16;
        v6 = 0;
      }
      else
      {
        v6 = -2147467262;
        v5 = 0;
      }
      if ( v6 != -2147467262 )
        goto LABEL_9;
    }
  }
  if ( v6 == -2147467262 && InlineIsEqualGUID(v4, &_GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a) )
  {
    v5 = a1 + 44;
    v6 = 0;
    *a3 = a1 + 44;
    goto LABEL_11;
  }
LABEL_9:
  if ( v6 >= 0 )
LABEL_11:
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  return v6;
}
