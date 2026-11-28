/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVUpdateFilesResult@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVUpdateFilesResult@Pickers@Storage@Windows@@@567@@123@PAKPAPAU_GUID@@@Z @ 0x10329127
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAVUpdateFilesResult@Pickers@Storage@Windows@@@567@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x1032BE70 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_1032BE70.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>>(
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
  *v4 = _GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05;
  v4[1] = _GUID_00000038_0000_0000_c000_000000000046;
  v4[2] = _GUID_d7f5e177_842c_5f49_b5c4_42f64f0936c8;
  *a2 = 3;
  *a3 = v4;
  return 0;
}
