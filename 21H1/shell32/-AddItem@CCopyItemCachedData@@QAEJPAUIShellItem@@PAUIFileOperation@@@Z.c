/*
 * XREFs of ?AddItem@CCopyItemCachedData@@QAEJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69A3C00E
 * Callers:
 *     ?AddToCache@CDefView@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69A3C1C0 (-AddToCache@CDefView@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_DataDestroy@CCopyItemCachedData@@CGHPAUCOPY_CACHE_ITEM@@PAX@Z @ 0x69A524C0 (-s_DataDestroy@CCopyItemCachedData@@CGHPAUCOPY_CACHE_ITEM@@PAX@Z.c)
 */

int __thiscall CCopyItemCachedData::AddItem(
        CCopyItemCachedData *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  int v4; // esi
  struct IShellItem *pitem; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v7 = a3;
  pitem = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))pitem->lpVtbl->AddRef)(
    pitem->lpVtbl->AddRef,
    pitem);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
  if ( g_pfn_DSA_InsertItem(*((HDSA *)this + 1), 0x7FFFFFFF, &pitem) == -1 )
  {
    v4 = -2147024882;
    CCopyItemCachedData::s_DataDestroy(&pitem, (void *)1);
  }
  else
  {
    v4 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return v4;
}
