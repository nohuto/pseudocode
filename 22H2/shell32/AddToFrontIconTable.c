/*
 * XREFs of AddToFrontIconTable @ 0x1800CB49C
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x1800CB490 (SHELL32_AddToFrontIconTable.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800620F8 (-IconCacheReady@@YAHXZ.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800C15D0 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 */

__int64 __fastcall AddToFrontIconTable(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v5; // esi
  int v6; // ebp
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _RTL_CRITICAL_SECTION *v14; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3, a4);
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v9 = CIconCache::AddToIconTable(
           (struct _HashTable ***)g_pIconCache,
           (CIconCache *)((char *)g_pIconCache + 8),
           a1,
           v6,
           v5,
           v4);
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10, v12, v13);
  LeaveCriticalSection(v14);
  return v9;
}
