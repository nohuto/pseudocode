/*
 * XREFs of ?Load@CRecoveryTable@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x699106C9
 * Callers:
 *     ?ReadLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69910685 (-ReadLocations@CIconCache@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CRecoveryTable::Load(HDSA *this, struct IStream *a2, struct _HashTable **a3)
{
  int v4; // ebx
  int v5; // esi
  _DWORD *ItemPtr; // eax

  v4 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(a2, a3);
  if ( v4 >= 0 )
  {
    v4 = 0;
    if ( *this )
      v5 = *(_DWORD *)*this;
    else
      v5 = 0;
    while ( --v5 >= 0 )
    {
      if ( (*(_BYTE *)g_pfn_DSA_GetItemPtr(*this, v5) & 3) == 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*this, v5);
        *(_WORD *)ItemPtr = 0;
        ItemPtr[2] = this[1];
        this[1] = (HDSA)v5;
      }
    }
  }
  return v4;
}
