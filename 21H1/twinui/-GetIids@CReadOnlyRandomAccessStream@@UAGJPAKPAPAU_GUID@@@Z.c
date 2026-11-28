/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@UAGJPAKPAPAU_GUID@@@Z @ 0x103FA0D0
 * Callers:
 *     ?GetIids@CReadOnlyRandomAccessStream@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10162D40 (-GetIids@CReadOnlyRandomAccessStream@@W7AGJPAKPAPAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x10162D50 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStre.c)
 *     ?GetIids@CReadOnlyRandomAccessStream@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x10162D60 (-GetIids@CReadOnlyRandomAccessStream@@WM@AGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x103F8809 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRa.c)
 */

int __thiscall CReadOnlyRandomAccessStream::GetIids(
        void *ecx0,
        CReadOnlyRandomAccessStream *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           (int)ecx0,
           a3,
           a4);
}
