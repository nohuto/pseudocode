/*
 * XREFs of ?v_CheckForErrors@CFileExtensionVector@@MAEJPAUHSTRING__@@@Z @ 0x103B4140
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B08B8 (-CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

int __thiscall CFileExtensionVector::v_CheckForErrors(CFileExtensionVector *this, HSTRING a2)
{
  return CFileExtensionVector::CheckFileExtension(
           a2,
           *((_DWORD *)this + 14),
           *((_DWORD *)this + 11),
           *((_DWORD *)this + 12),
           *((_DWORD *)this + 13));
}
