/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNotification@@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x102693D3
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x1026EE60 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioSessionNoti.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioSessionNotification,Microsoft::WRL::FtmBase>>(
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
  *v4 = _GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v4[1] = _GUID_641dd20b_4d41_49cc_aba3_174b9477bb08;
  v4[2] = _GUID_00000038_0000_0000_c000_000000000046;
  *a2 = 3;
  *a3 = v4;
  return 0;
}
