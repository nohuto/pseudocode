/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100A2830
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100BFBD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100BFBD0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::CanCastTo@<eax>(
        int a1@<ecx>,
        const struct _GUID *a2@<esi>,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v5; // esi
  const struct _GUID *savedregs; // [esp+0h] [ebp+0h]

  if ( *a3 != -1223787288
    || a3[1] != *(_DWORD *)&_GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data2
    || a3[2] != *(_DWORD *)_GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4
    || a3[3] != *(_DWORD *)&_GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4[4] )
  {
    v5 = a1 + 4;
    if ( *a3 == -126437734
      && a3[1] == *(_DWORD *)&_GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data2
      && a3[2] == *(_DWORD *)_GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4
      && a3[3] == *(_DWORD *)&_GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4[4] )
    {
      *a4 = v5;
    }
    else
    {
      if ( !InlineIsEqualGUID(a2, savedregs) )
        return -2147467262;
      *a4 = v5 + 4;
    }
    return 0;
  }
  *a4 = a1;
  return 0;
}
