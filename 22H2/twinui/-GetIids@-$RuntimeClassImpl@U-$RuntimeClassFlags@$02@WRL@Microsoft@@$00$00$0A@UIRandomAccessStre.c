/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180431EB0
 * Callers:
 *     ?GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800F4270 (-GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800F4280 (-GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800F4290 (-GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_905a0fe1_bc53_11df_8c49_001e4fc686da;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_905a0fe2_bc53_11df_8c49_001e4fc686da;
    v6[3] = GUID_905a0fe6_bc53_11df_8c49_001e4fc686da;
    v6[4] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
