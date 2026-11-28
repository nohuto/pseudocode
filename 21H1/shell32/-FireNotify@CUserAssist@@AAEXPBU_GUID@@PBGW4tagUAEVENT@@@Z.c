/*
 * XREFs of ?FireNotify@CUserAssist@@AAEXPBU_GUID@@PBGW4tagUAEVENT@@@Z @ 0x699279ED
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CUserAssist::FireNotify(HDSA *this, unsigned int a2, int a3, int a4)
{
  _DWORD *v5; // esi
  int i; // esi
  _DWORD *ItemPtr; // eax

  v5 = this[4];
  if ( v5 )
  {
    for ( i = *v5 - 1; i >= 0; --i )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(this[4], i);
      if ( ItemPtr )
      {
        if ( *ItemPtr )
          ((void (__thiscall *)(_DWORD, _DWORD, unsigned int, int, int))*ItemPtr)(*ItemPtr, ItemPtr[1], a2, a3, a4);
      }
    }
  }
}
