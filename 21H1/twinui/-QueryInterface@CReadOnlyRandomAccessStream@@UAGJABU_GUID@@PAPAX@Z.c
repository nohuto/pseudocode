/*
 * XREFs of ?QueryInterface@CReadOnlyRandomAccessStream@@UAGJABU_GUID@@PAPAX@Z @ 0x103FB290
 * Callers:
 *     ?QueryInterface@CReadOnlyRandomAccessStream@@W3AGJABU_GUID@@PAPAX@Z @ 0x10162E80 (-QueryInterface@CReadOnlyRandomAccessStream@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadOnlyRandomAccessStream@@W7AGJABU_GUID@@PAPAX@Z @ 0x10162E90 (-QueryInterface@CReadOnlyRandomAccessStream@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadOnlyRandomAccessStream@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10162EA0 (-QueryInterface@CReadOnlyRandomAccessStream@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10162EB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAcc.c)
 *     ?QueryInterface@CReadOnlyRandomAccessStream@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10162EC0 (-QueryInterface@CReadOnlyRandomAccessStream@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103F868D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStr.c)
 */

int __stdcall CReadOnlyRandomAccessStream::QueryInterface(
        CReadOnlyRandomAccessStream *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
           (int)this,
           (int)a2,
           a3);
}
