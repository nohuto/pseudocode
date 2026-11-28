/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FAF30
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10101257 (--$MakeAndInitialize@VCSearchSuggestionsService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101012E0 (-CreateInstance@-$SimpleClassFactory@VCSearchSuggestionsService@@$0A@@WRL@Microsoft@@UAGJPAUIUnk.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10161090 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10161090.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x101610A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101610A0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveShellComponent,IServiceProvider>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // esi
  int v4; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  int v7; // eax

  v3 = a1;
  v4 = 0;
  *a3 = 0;
  if ( !*a2
    && a2[1] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(a2, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *a3 = a1;
  }
  else
  {
    v3 = a1 + 12;
    if ( InlineIsEqualGUID(v5, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
LABEL_12:
      *a3 = v3;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v6, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      v3 = a1 + 16;
      v7 = 0;
      *a3 = a1 + 16;
    }
    else
    {
      v7 = -2147467262;
      v3 = 0;
    }
    v4 = v7;
  }
  if ( v4 >= 0 )
LABEL_13:
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return v4;
}
