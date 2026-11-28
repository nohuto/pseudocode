/*
 * XREFs of ?GetIids@CContactVideoCallActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DA850
 * Callers:
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800EB190 (-GetIids@CContactVideoCallActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800EB1A0 (-GetIids@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800EB1B0 (-GetIids@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WII@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800EB1C0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1800EB1C0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800EB1D0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1800EB1D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactVideoCallActivatedEventArgs::GetIids(
        CContactVideoCallActivatedEventArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_d627a1c4_c025_4c41_9def_f1eafad075e7;
    v6[4] = GUID_61079db8_e3e7_4b4f_858d_5c63a96ef684;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
