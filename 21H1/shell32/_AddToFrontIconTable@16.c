/*
 * XREFs of _AddToFrontIconTable@16 @ 0x699645AA
 * Callers:
 *     _SHELL32_AddToFrontIconTable@16 @ 0x69964590 (_SHELL32_AddToFrontIconTable@16.c)
 * Callees:
 *     ?AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z @ 0x6991BB92 (-AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z.c)
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 */

int __fastcall AddToFrontIconTable(
        const unsigned __int16 *(__stdcall *a1)(struct _HashTable **, const unsigned __int16 *),
        int a2,
        unsigned int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v6; // eax
  int v7; // esi
  _RTL_CRITICAL_SECTION *v8; // eax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -2147467259;
  if ( IconCacheReady() )
    v7 = CIconCache::AddToIconTable(g_pIconCache, (CIconCache *)((char *)g_pIconCache + 4), a1, a2, a3, a4);
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v8);
  return v7;
}
