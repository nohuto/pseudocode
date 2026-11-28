/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x1009E177
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1009E160 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjec.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edi
  int v5; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  const GUID *v7; // [esp+0h] [ebp-10h]
  const GUID *v8; // [esp+0h] [ebp-10h]
  const struct _GUID *v9; // [esp+0h] [ebp-10h]
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  const struct _GUID *v11; // [esp+4h] [ebp-Ch]
  const GUID *v12; // [esp+4h] [ebp-Ch]
  const GUID *v13; // [esp+4h] [ebp-Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-Ch]
  const struct _GUID *v15; // [esp+4h] [ebp-Ch]
  int v17; // [esp+Ch] [ebp-4h]
  int v18; // [esp+Ch] [ebp-4h]

  v3 = 0;
  *a3 = 0;
  if ( *a2
    || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID(v6, v11) )
    {
      v5 = a1;
    }
    else
    {
      v17 = a1 + 20;
      if ( InlineIsEqualGUID(v7, v12) )
      {
        *a3 = v17;
        goto LABEL_11;
      }
      v18 = v17 + 4;
      if ( InlineIsEqualGUID(v8, v13) )
      {
        *a3 = v18;
LABEL_8:
        if ( v3 < 0 )
          return v3;
LABEL_11:
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
        return v3;
      }
      if ( !InlineIsEqualGUID(v9, v14) && !InlineIsEqualGUID(v10, v15) )
      {
        v3 = -2147467262;
        goto LABEL_8;
      }
      v5 = v18 + 4;
    }
    *a3 = v5;
    goto LABEL_8;
  }
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
