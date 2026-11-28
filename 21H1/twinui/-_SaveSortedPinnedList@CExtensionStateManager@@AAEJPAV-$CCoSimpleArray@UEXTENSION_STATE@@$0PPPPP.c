/*
 * XREFs of ?_SaveSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x103DDAD6
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z @ 0x103DBCE0 (-InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     ?_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z @ 0x103DDA25 (-_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z.c)
 */

signed int __thiscall CExtensionStateManager::_SaveSortedPinnedList(CExtensionStateManager *this, _DWORD *a2)
{
  signed int result; // eax
  unsigned int v3; // edi
  int v4; // esi
  CExtensionStateManager *v5; // [esp+Ch] [ebp-4h]

  result = 0;
  v5 = this;
  if ( !*((_DWORD *)this + 3) )
    return -2147418113;
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v3 >= a2[1] )
      break;
    *(_DWORD *)(*a2 + v4 + 520) |= 1u;
    *(_DWORD *)(*a2 + v4 + 524) = v3;
    result = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)(v4 + *a2));
    this = v5;
    ++v3;
    v4 += 528;
  }
  while ( result >= 0 );
  return result;
}
