/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100F9E50
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011D840 (-CreateInstance@-$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UAGJPAUIUnkno.c)
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D898 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10161030 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10161030.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10161040 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10161040.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10161050 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10161050.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::QueryInterface(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v3; // edi
  _DWORD *v4; // ecx
  int v5; // ebx
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  bool v8; // zf
  const GUID *v10; // [esp+0h] [ebp-8h]
  const GUID *v11; // [esp+0h] [ebp-8h]
  const GUID *v12; // [esp+4h] [ebp-4h]
  const GUID *v13; // [esp+4h] [ebp-4h]

  v3 = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(v10, v12) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return v3;
  }
  if ( InlineIsEqualGUID(v11, v13) )
  {
    *a3 = a1;
LABEL_13:
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    return v3;
  }
  v5 = a1 + 4;
  if ( InlineIsEqualGUID(v4, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352)
    || (v5 = a1 + 16, InlineIsEqualGUID(v6, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4)) )
  {
    *a3 = v5;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      *a3 = a1 + 20;
    else
      v3 = -2147467262;
    v8 = v3 == -2147467262;
    if ( v3 != -2147467262 )
      goto LABEL_9;
  }
  v8 = v3 == -2147467262;
LABEL_9:
  if ( v8 )
    v3 = -2147467262;
  if ( v3 >= 0 )
    goto LABEL_13;
  return v3;
}
