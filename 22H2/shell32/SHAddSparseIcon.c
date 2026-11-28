/*
 * XREFs of SHAddSparseIcon @ 0x18028F3EC
 * Callers:
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802898F4 (-_ShellImageListPreload@@YAHXZ.c)
 *     SHELL32_SHAddSparseIcon @ 0x1802CAEC0 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800620F8 (-IconCacheReady@@YAHXZ.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180064538 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 */

__int64 __fastcall SHAddSparseIcon(const struct _ITEMIDLIST_RELATIVE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // di
  int v5; // esi
  unsigned int v7; // ebx
  _RTL_CRITICAL_SECTION *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v13; // ax
  _RTL_CRITICAL_SECTION *v14; // rax

  v4 = a3;
  v5 = a2;
  v7 = -1;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v8);
  if ( (unsigned int)IconCacheReady() )
  {
    v13 = CRecoveryTable::ConvertGILtoRE(v4);
    v7 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, v5, v13 | 1u);
  }
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10, v9, v11, v12);
  LeaveCriticalSection(v14);
  return v7;
}
