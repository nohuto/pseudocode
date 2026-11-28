/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UEAAKXZ @ 0x1804339A0
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x1800F4450 (-Release@CReadOnlyRandomAccessStream@@W7EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x1800F4460 (-Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x1800F4470 (-Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ @ 0x1800F4480 (-Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x1800F4490 (-Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReadOnlyRandomAccessStream::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
