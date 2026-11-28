/*
 * XREFs of ?LookupAndRemoveFromCache@CCopyItemCachedData@@QAEJPAUIShellItem@@PAPAUIFileOperation@@@Z @ 0x69A41B66
 * Callers:
 *     ?LookupAndRemoveFromCache@CDefView@@UAGJPAUIShellItem@@PAPAUIFileOperation@@@Z @ 0x69A41C00 (-LookupAndRemoveFromCache@CDefView@@UAGJPAUIShellItem@@PAPAUIFileOperation@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z @ 0x69A44DAA (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z.c)
 *     ?s_DataDestroy@CCopyItemCachedData@@CGHPAUCOPY_CACHE_ITEM@@PAX@Z @ 0x69A524C0 (-s_DataDestroy@CCopyItemCachedData@@CGHPAUCOPY_CACHE_ITEM@@PAX@Z.c)
 */

int __thiscall CCopyItemCachedData::LookupAndRemoveFromCache(
        HDSA *this,
        struct IShellItem *a2,
        struct IFileOperation **a3)
{
  int v4; // ebx
  int v5; // eax
  int v6; // esi
  _DWORD *ItemPtr; // eax
  int v9; // [esp-10h] [ebp-30h]
  int v10; // [esp-Ch] [ebp-2Ch]
  int v11; // [esp-8h] [ebp-28h]
  int v12; // [esp-4h] [ebp-24h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+Ch] [ebp-14h]
  _DWORD v14[2]; // [esp+14h] [ebp-Ch] BYREF

  *a3 = 0;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(this + 2);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 2));
  v14[1] = 0;
  v14[0] = a2;
  v4 = -2147467259;
  v5 = CDSA_Base<COPY_CACHE_ITEM>::Search((struct COPY_CACHE_ITEM *)v14, v9, v10, v11, v12);
  v6 = v5;
  if ( v5 != -1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(this[1], v5);
    if ( ItemPtr )
    {
      *a3 = (struct IFileOperation *)ItemPtr[1];
      CCopyItemCachedData::s_DataDestroy(ItemPtr, 0);
      DSA_DeleteItem(this[1], v6);
      v4 = 0;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return v4;
}
