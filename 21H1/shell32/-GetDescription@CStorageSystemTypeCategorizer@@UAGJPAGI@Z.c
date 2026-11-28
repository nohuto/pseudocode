/*
 * XREFs of ?GetDescription@CStorageSystemTypeCategorizer@@UAGJPAGI@Z @ 0x69A818B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStorageSystemTypeCategorizer::GetDescription(
        CStorageSystemTypeCategorizer *this,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  LoadStringW(g_hinst, 0x3105u, lpBuffer, cchBufferMax);
  return 0;
}
