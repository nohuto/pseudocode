/*
 * XREFs of _SHAddSparseIcon@12 @ 0x69AA6645
 * Callers:
 *     ?_ShellImageListPreload@@YGHXZ @ 0x69AA137C (-_ShellImageListPreload@@YGHXZ.c)
 *     _SHELL32_SHAddSparseIcon@12 @ 0x69AD4A10 (_SHELL32_SHAddSparseIcon@12.c)
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SGII@Z @ 0x6991C191 (-ConvertGILtoRE@CRecoveryTable@@SGII@Z.c)
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 */

int __fastcall SHAddSparseIcon(
        const unsigned __int16 *(__stdcall *a1)(struct _HashTable **, const unsigned __int16 *),
        int a2,
        __int16 a3)
{
  int v5; // esi
  _RTL_CRITICAL_SECTION *v6; // eax
  __int16 v7; // ax
  _RTL_CRITICAL_SECTION *v8; // eax

  v5 = -1;
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  if ( IconCacheReady() )
  {
    v7 = CRecoveryTable::ConvertGILtoRE(a3);
    v5 = CIconCache::AddSparseIcon(g_pIconCache, 0, 0, a1, a2, v7 | 1);
  }
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v8);
  return v5;
}
