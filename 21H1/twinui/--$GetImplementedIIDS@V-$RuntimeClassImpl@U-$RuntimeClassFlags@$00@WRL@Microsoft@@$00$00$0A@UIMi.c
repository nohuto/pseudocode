/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x1024396F
 * Callers:
 *     ?GetIids@CMiracastBannerResizeEventArgs@@UAGJPAKPAPAU_GUID@@@Z @ 0x102444D0 (-GetIids@CMiracastBannerResizeEventArgs@@UAGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = 32;
  *a3 = 0;
  *a2 = 0;
  v4 = (GUID *)CoTaskMemAlloc(v6);
  if ( !v4 )
    return -2147024882;
  *v4 = _GUID_d7756afb_9b2b_4f00_9229_88209b0e8953;
  v4[1] = _GUID_00000038_0000_0000_c000_000000000046;
  *a2 = 2;
  *a3 = v4;
  return 0;
}
