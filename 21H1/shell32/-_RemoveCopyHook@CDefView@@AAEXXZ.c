/*
 * XREFs of ?_RemoveCopyHook@CDefView@@AAEXXZ @ 0x699012EE
 * Callers:
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

void __thiscall CDefView::_RemoveCopyHook(HWND *this)
{
  struct _DSA *v2; // eax
  int v3; // esi
  HWND *ItemPtr; // eax
  HWND *v5; // edi
  _DWORD *v6; // eax
  int v7; // [esp+4h] [ebp-4h] BYREF

  v7 = 0;
  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( !g_hdsaDefViewCopyHook )
    goto LABEL_2;
  v3 = *(_DWORD *)g_hdsaDefViewCopyHook - 1;
  if ( v3 < 0 )
    goto LABEL_2;
  while ( 1 )
  {
    ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr(v2, v3);
    v5 = ItemPtr;
    if ( !ItemPtr )
      goto LABEL_7;
    if ( !IsWindow(*ItemPtr) )
    {
      DSA_DeleteItem(g_hdsaDefViewCopyHook, v3);
      goto LABEL_7;
    }
    if ( *v5 == this[89] && v5[1] == (HWND)this )
      break;
LABEL_7:
    if ( --v3 < 0 )
      goto LABEL_2;
    v2 = g_hdsaDefViewCopyHook;
  }
  v6 = g_pfn_DSA_GetItemPtr(g_hdsaDefViewCopyHook, v3);
  if ( v6 )
  {
    v7 = v6[1];
    DSA_DeleteItem(g_hdsaDefViewCopyHook, v3);
    if ( !*(_DWORD *)g_hdsaDefViewCopyHook )
    {
      DSA_Destroy(g_hdsaDefViewCopyHook);
      g_hdsaDefViewCopyHook = 0;
    }
  }
LABEL_2:
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
  SafeRelease<IShellView>(&v7);
}
