/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@ABU_GUID@@PAPAX@Z @ 0x100FADDD
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FC010 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreen.c)
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10113588 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10113658 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YG.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10118290 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExper.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIFullscreenCloudExperienceManager@@UIImmersiveLayoutChanges@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10119839 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIFullscreenCloudExperi.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v4; // edi
  _DWORD *v5; // edx
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // ecx
  int CanCastTo; // eax
  int v11; // ecx
  void (__thiscall *v13)(_DWORD, int); // esi
  int v14; // eax
  const GUID *v15; // [esp+0h] [ebp-14h]
  const GUID *v16; // [esp+4h] [ebp-10h]
  int v17; // [esp+10h] [ebp-4h]
  int v18; // [esp+10h] [ebp-4h]

  v17 = a1;
  v4 = 0;
  *a3 = 0;
  if ( *a2
    || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID(a2, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      a1 = v17;
      goto LABEL_20;
    }
    if ( InlineIsEqualGUID(v6, v5) )
    {
      v14 = v17;
    }
    else
    {
      v18 = v17 + 8;
      if ( InlineIsEqualGUID(v7, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        v11 = v18;
        CanCastTo = 0;
        *a3 = v18;
      }
      else
      {
        if ( InlineIsEqualGUID(v8, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
        {
          *a3 = v18 + 20;
          CanCastTo = 0;
        }
        else if ( InlineIsEqualGUID(v9, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          *a3 = v18 + 24;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = -2147467262;
        }
        v11 = v18;
      }
      if ( CanCastTo != -2147467262
        || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::CanCastTo(
                          v11 + 52,
                          a2,
                          a3,
                          v11),
            CanCastTo != -2147467262) )
      {
LABEL_13:
        v4 = CanCastTo;
        if ( CanCastTo < 0 )
          return v4;
LABEL_14:
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
        return v4;
      }
      if ( !InlineIsEqualGUID(v15, v16) )
      {
        CanCastTo = -2147467262;
        goto LABEL_13;
      }
      v14 = v18 + 152;
    }
    *a3 = v14;
    goto LABEL_14;
  }
LABEL_20:
  *a3 = a1;
  v13 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4);
  if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::AddRef )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::AddRef(a1);
  else
    v13(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
