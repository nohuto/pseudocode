/*
 * XREFs of ?Release@CFileExtensionVector@@UAGKXZ @ 0x103B2660
 * Callers:
 *     ?Release@CFileExtensionVector@@W3AGKXZ @ 0x10162590 (-Release@CFileExtensionVector@@W3AGKXZ.c)
 *     ?Release@CFileExtensionVector@@W7AGKXZ @ 0x101625A0 (-Release@CFileExtensionVector@@W7AGKXZ.c)
 *     ?Release@CFileExtensionVector@@WCA@AGKXZ @ 0x101625B0 (-Release@CFileExtensionVector@@WCA@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileExtensionVector::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Release(this);
}
