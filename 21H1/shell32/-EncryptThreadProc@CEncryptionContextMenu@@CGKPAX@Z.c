/*
 * XREFs of ?EncryptThreadProc@CEncryptionContextMenu@@CGKPAX@Z @ 0x69B472F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 */

DWORD __stdcall CEncryptionContextMenu::EncryptThreadProc(CEncryptionContextMenu *a1)
{
  return CEncryptionContextMenu::_Encrypt(a1);
}
