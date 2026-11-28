/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800DD664
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18028E160 (--1CIconCache@@AEAA@XZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18028ED44 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18028EE14 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     LookupItemInHashTable @ 0x180045410 (LookupItemInHashTable.c)
 */

void __fastcall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  void *v4; // rcx
  const WCHAR *v5; // rdx

  if ( (*(_WORD *)this & 3) != 1 )
  {
    if ( (*(_WORD *)this & 3) != 2 )
      return;
    v4 = (void *)*((_QWORD *)this + 1);
    goto LABEL_8;
  }
  if ( a2 )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 1);
    if ( v5 )
      LookupItemInHashTable((__int64 *)a2, v5, 2);
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
LABEL_8:
    CoTaskMemFree(v4);
}
