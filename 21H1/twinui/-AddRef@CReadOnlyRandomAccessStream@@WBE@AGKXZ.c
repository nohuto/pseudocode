/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@WBE@AGKXZ @ 0x10159010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::AddRef(int a1)
{
  return CFileExtensionVector::AddRef((CFileExtensionVector *)(a1 - 20));
}
