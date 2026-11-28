/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UAGKXZ @ 0x103FB3C0
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W3AGKXZ @ 0x10162F20 (-Release@CReadOnlyRandomAccessStream@@W3AGKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@W7AGKXZ @ 0x10162F30 (-Release@CReadOnlyRandomAccessStream@@W7AGKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@AGKXZ @ 0x10162F40 (-Release@CReadOnlyRandomAccessStream@@WBA@AGKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBE@AGKXZ @ 0x10162F50 (-Release@CReadOnlyRandomAccessStream@@WBE@AGKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WM@AGKXZ @ 0x10162F60 (-Release@CReadOnlyRandomAccessStream@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CReadOnlyRandomAccessStream::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
