/*
 * XREFs of ?CreateReadOnlyWrapperOnRandomAccessStream@@YGJPAUIRandomAccessStream@Streams@Storage@Windows@@PAPAU1234@@Z @ 0x103F9E37
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamOverStream@@YGJPAUIStream@@PAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9DEA (-CreateReadOnlyRandomAccessStreamOverStream@@YGJPAUIStream@@PAPAUIRandomAccessStream@Streams@Sto.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103F868D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStr.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCReadOnlyRandomAccessStream@@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F8A08 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@W.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103FB360 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRand_ea_103FB360.c)
 */

int __fastcall CreateReadOnlyWrapperOnRandomAccessStream(
        struct Windows::Storage::Streams::IRandomAccessStream *a1,
        _DWORD *a2)
{
  int v3; // esi
  CReadOnlyRandomAccessStream *v4; // eax
  struct Windows::Storage::Streams::IRandomAccessStream *v6; // [esp+8h] [ebp-8h] BYREF
  CReadOnlyRandomAccessStream *v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  v6 = a1;
  *a2 = 0;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
         &v7,
         &v6);
  if ( v3 >= 0 )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           (int)v7,
           (int)&_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
           a2);
  v4 = v7;
  if ( v7 )
  {
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return v3;
}
