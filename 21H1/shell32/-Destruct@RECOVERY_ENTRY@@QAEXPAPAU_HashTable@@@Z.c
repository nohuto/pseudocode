/*
 * XREFs of ?Destruct@RECOVERY_ENTRY@@QAEXPAPAU_HashTable@@@Z @ 0x69AA5C76
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ??1CRecoveryTable@@QAE@XZ @ 0x69AA581E (--1CRecoveryTable@@QAE@XZ.c)
 *     ?ResetContent@CRecoveryTable@@QAEXPAPAU_HashTable@@@Z @ 0x69AA613C (-ResetContent@CRecoveryTable@@QAEXPAPAU_HashTable@@@Z.c)
 *     ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217 (-_PurgeIcons@CIconCache@@AAEHHH@Z.c)
 * Callees:
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 */

void __thiscall RECOVERY_ENTRY::Destruct(RECOVERY_ENTRY *this, struct _HashTable **a2)
{
  WCHAR *v2; // edx

  if ( (*(_WORD *)this & 3) == 1 )
  {
    if ( a2 )
    {
      v2 = (WCHAR *)*((_DWORD *)this + 1);
      if ( v2 )
        LookupItemInHashTable((unsigned int **)a2, v2, 2);
    }
  }
  else if ( (*(_WORD *)this & 3) == 2 )
  {
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
}
