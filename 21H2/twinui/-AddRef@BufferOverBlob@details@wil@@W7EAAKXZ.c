/*
 * XREFs of ?AddRef@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x1800F6060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::BufferOverBlob::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::AddRef(a1 - 8);
}
