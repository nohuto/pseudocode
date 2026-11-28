/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@123@ABU_GUID@@PAPAX@Z @ 0x100BEBF9
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100AD260 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@2.c)
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C8E8 (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C9F23 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIInputHostLayout@@UIIn.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int CanCastTo; // edi
  bool v5; // zf
  int v6; // ecx
  int v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-14h]
  const struct _GUID *v10; // [esp+0h] [ebp-14h]
  const struct _GUID *v11; // [esp+0h] [ebp-14h]
  const struct _GUID *v12; // [esp+0h] [ebp-14h]
  const struct _GUID *v13; // [esp+0h] [ebp-14h]
  const struct _GUID *v14; // [esp+4h] [ebp-10h]
  const struct _GUID *v15; // [esp+4h] [ebp-10h]
  const struct _GUID *v16; // [esp+4h] [ebp-10h]
  const struct _GUID *v17; // [esp+4h] [ebp-10h]
  const struct _GUID *v18; // [esp+4h] [ebp-10h]
  int v20; // [esp+10h] [ebp-4h]

  CanCastTo = 0;
  *a3 = 0;
  if ( *a2
    || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID(v9, v14) )
    {
      *a3 = a1;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, v15) )
      {
        *a3 = a1;
      }
      else
      {
        v20 = a1 + 16;
        v5 = InlineIsEqualGUID(v11, v16) == 0;
        v7 = v20;
        if ( v5 )
        {
          if ( InlineIsEqualGUID(v12, v17) )
          {
            *a3 = v20 + 20;
          }
          else if ( InlineIsEqualGUID(v13, v18) )
          {
            *a3 = v20 + 24;
          }
          else
          {
            CanCastTo = -2147467262;
          }
          v7 = v20;
        }
        else
        {
          *a3 = v20;
        }
        if ( CanCastTo == -2147467262 )
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostLayout,IInputHostManager>::CanCastTo(
                        v7 + 52,
                        a2,
                        a3,
                        v6);
      }
      if ( CanCastTo < 0 )
        return CanCastTo;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    return CanCastTo;
  }
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
