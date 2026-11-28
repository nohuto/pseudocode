/*
 * XREFs of ?_OnItemMoved@CDefView@@AAEXXZ @ 0x69A50691
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z @ 0x69977E70 (-s_DSAFreeDelaySelectCB@CDefView@@CGHPAUSAP_ITEM@@PAX@Z.c)
 */

void __thiscall CDefView::_OnItemMoved(CDefView *this)
{
  int *v2; // edi
  struct _DSA *v3; // eax
  int v4; // ecx
  char *ItemPtr; // eax
  int v6; // ecx
  LPVOID *v7; // ebx
  _DWORD v8[2]; // [esp+8h] [ebp-8h] BYREF

  v2 = (int *)((char *)this + 868);
  if ( *((_DWORD *)this + 217) )
  {
    v3 = (struct _DSA *)*((_DWORD *)this + 124);
    if ( v3 )
      v4 = *(_DWORD *)v3;
    else
      v4 = 0;
    if ( v4 > 0 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v3, 0);
      v6 = *v2;
      v7 = (LPVOID *)ItemPtr;
      v8[1] = -1;
      v8[0] = v6;
      if ( CDefView::_SelectAndPosition(
             this,
             (const struct tagLCITEM *)v8,
             *((_DWORD *)ItemPtr + 1),
             (struct tagPOINT *)(ItemPtr + 12)) >= 0 )
      {
        CDefView::s_DSAFreeDelaySelectCB(v7, 0);
        DSA_DeleteItem(*((HDSA *)this + 124), 0);
      }
    }
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v2);
  }
}
