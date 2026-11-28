/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PAU2345@@Details@WRL@Microsoft@@YGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@$$QAPAU3456@@Z @ 0x103F89AC
 * Callers:
 *     ?CloneStream@CReadOnlyRandomAccessStream@@UAGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F9B00 (-CloneStream@CReadOnlyRandomAccessStream@@UAGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103F868D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStr.c)
 *     ??0CReadOnlyRandomAccessStream@@QAE@XZ @ 0x103F91C6 (--0CReadOnlyRandomAccessStream@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x103FB360 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRand_ea_103FB360.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QAEJPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103FB702 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QAEJPAUIRandomAccessStream@Streams@Storage@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
        _DWORD *a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  CReadOnlyRandomAccessStream *v4; // eax
  int v5; // esi
  CReadOnlyRandomAccessStream *v6; // edi

  *a1 = 0;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x30u);
  if ( !v4 )
    return -2147024882;
  v6 = CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
  v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           (int)v6,
           (int)&_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
           a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(v6);
  return v5;
}
