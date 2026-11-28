/*
 * XREFs of ?GetDescription@CMergedCategorizer@@UAGJPAGI@Z @ 0x69B63550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedCategorizer::GetDescription(CMergedCategorizer *this, LPWSTR lpBuffer, unsigned int cchBufferMax)
{
  LoadStringW(g_hinst, 0x231Fu, lpBuffer, cchBufferMax);
  return 0;
}
