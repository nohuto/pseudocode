/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QAEXHPAUIImageList2@@HI@Z @ 0x69AA5D97
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QAEHXZ @ 0x6995B9D3 (-AgeAndPrune@CIconCache@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2 (-IsExemptFromPurging@@YG_NH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CIconCache::MaybeAgeImageList(CIconCache *this, int a2, struct IImageList2 *a3, int a4, char a5)
{
  _RTL_CRITICAL_SECTION *v6; // eax
  void **v7; // edi
  char *v8; // edi
  bool v9; // zf
  __int16 v10; // si
  _WORD *ItemPtr; // eax
  _WORD *v12; // eax
  _RTL_CRITICAL_SECTION *v13; // eax
  struct _DSA *v14; // [esp-8h] [ebp-30h]

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = (void **)*((_DWORD *)this + 5);
  if ( v7 )
    v8 = (char *)*v7;
  else
    v8 = 0;
  while ( (int)--v8 >= 0 )
  {
    if ( !IsExemptFromPurging(v8) )
    {
      v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int, int, DWORD), struct IImageList2 *, char *, char *, int))a3->lpVtbl->DiscardImages)(
             a3->lpVtbl->DiscardImages,
             a3,
             v8,
             v8,
             4) == 1;
      v10 = 1 << a5;
      v14 = (struct _DSA *)*((_DWORD *)this + 5);
      if ( v9 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(v14, (int)v8);
        ItemPtr[1] |= v10;
      }
      else
      {
        v12 = g_pfn_DSA_GetItemPtr(v14, (int)v8);
        v12[1] &= ~v10;
      }
    }
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v13);
}
