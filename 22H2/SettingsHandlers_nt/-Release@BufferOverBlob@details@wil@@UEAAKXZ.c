/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@UEAAKXZ @ 0x1800D52E0
 * Callers:
 *     ?Release@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x1800DD1E0 (-Release@BufferOverBlob@details@wil@@W7EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ @ 0x1800DD210 (-Release@BufferOverBlob@details@wil@@WBA@EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBI@EAAKXZ @ 0x1800DD240 (-Release@BufferOverBlob@details@wil@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall wil::details::BufferOverBlob::Release(wil::details::BufferOverBlob *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(this);
}
