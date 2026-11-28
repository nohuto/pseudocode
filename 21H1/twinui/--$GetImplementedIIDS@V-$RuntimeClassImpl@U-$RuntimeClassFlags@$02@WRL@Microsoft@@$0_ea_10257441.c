/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@123@PAKPAPAU_GUID@@@Z @ 0x10257441
 * Callers:
 *     ?GetIids@CExpansionExperienceManager@@UAGJPAKPAPAU_GUID@@@Z @ 0x10257540 (-GetIids@CExpansionExperienceManager@@UAGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = 48;
  *a3 = 0;
  *a2 = 0;
  v4 = (GUID *)CoTaskMemAlloc(v6);
  if ( !v4 )
    return -2147024882;
  *v4 = _GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31;
  v4[1] = _GUID_00000038_0000_0000_c000_000000000046;
  v4[2] = _GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb;
  *a2 = 3;
  *a3 = v4;
  return 0;
}
