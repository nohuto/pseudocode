/*
 * XREFs of ?_UpdateGroupUI@CListViewHost@@AAEXHH@Z @ 0x69C063B5
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AAEXH@Z @ 0x69C06281 (-_UpdateAllGroupUI@CListViewHost@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CListViewHost::_UpdateGroupUI(HDSA *this, int i, int a3)
{
  int (__thiscall *v4)(_DWORD, HDSA, int, int, int *); // ecx
  int v5; // eax
  void (__thiscall *v6)(_DWORD, _DWORD *, _DWORD, int *, PROPVARIANT *, int *); // ecx
  unsigned __int16 *v7; // eax
  unsigned __int16 *v8; // esi
  unsigned __int16 *v9; // eax
  unsigned __int16 *v10; // esi
  void (__thiscall *v11)(_DWORD, HDSA, int, int, int *); // ecx
  size_t v12; // [esp+14h] [ebp-4E4h]
  unsigned int v13; // [esp+18h] [ebp-4E0h]
  unsigned __int16 *v14; // [esp+18h] [ebp-4E0h]
  unsigned int v15; // [esp+18h] [ebp-4E0h]
  const unsigned __int16 *v16; // [esp+1Ch] [ebp-4DCh]
  unsigned int v17; // [esp+1Ch] [ebp-4DCh]
  const unsigned __int16 *v18; // [esp+1Ch] [ebp-4DCh]
  _DWORD **ItemPtr; // [esp+28h] [ebp-4D0h]
  char v20; // [esp+28h] [ebp-4D0h]
  WCHAR *v21; // [esp+2Ch] [ebp-4CCh]
  int v22; // [esp+30h] [ebp-4C8h] BYREF
  int v23; // [esp+34h] [ebp-4C4h]
  _DWORD v24[19]; // [esp+38h] [ebp-4C0h] BYREF
  int v25; // [esp+84h] [ebp-474h]
  char *v26; // [esp+88h] [ebp-470h]
  int ItemCountCached; // [esp+94h] [ebp-464h] BYREF
  PROPVARIANT propvarIn; // [esp+98h] [ebp-460h] BYREF
  PROPVARIANT pvar; // [esp+A8h] [ebp-450h] BYREF
  WCHAR v30[20]; // [esp+B8h] [ebp-440h] BYREF
  char v31[520]; // [esp+E0h] [ebp-418h] BYREF
  char v32[524]; // [esp+2E8h] [ebp-210h] BYREF

  ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(this[22], i);
  LODWORD(v12) = 88;
  ItemCountCached = IItemCollection_GetItemCountCached((void *)(*ItemPtr)[5]);
  memset(v24, 0, v12);
  v22 = 96;
  v23 = 0x4000;
  if ( a3 )
  {
    v5 = ItemCountCached;
  }
  else
  {
    v4 = *(int (__thiscall **)(_DWORD, HDSA, int, int, int *))(*(_DWORD *)this[128] + 396);
    if ( v4(v4, this[128], 1, i, &v22) < 0 )
      return;
    v5 = ItemCountCached;
    if ( ItemCountCached == v25 )
      return;
  }
  v25 = v5;
  (*(void (__thiscall **)(_DWORD, _DWORD *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*ItemPtr[1] + 12))(
    *(_DWORD *)(*ItemPtr[1] + 12),
    ItemPtr[1],
    0,
    &PKEY_ItemNameDisplay,
    &propvarIn,
    &ItemCountCached);
  v21 = (WCHAR *)PropVariantToStringWithDefault(&propvarIn, &pszSubIdList);
  v6 = *(void (__thiscall **)(_DWORD, _DWORD *, _DWORD, int *, PROPVARIANT *, int *))(*ItemPtr[1] + 12);
  v6(v6, ItemPtr[1], 0, PKEY_CategoryInfoFlags, &pvar, &ItemCountCached);
  v20 = PropVariantToUInt32WithDefault(&pvar, 0);
  StringCchCopyW(260, v31, v21, v13, v16);
  v23 |= 1u;
  *(_WORD *)v32 = 0;
  v24[0] = v31;
  v24[1] = 260;
  if ( v25 && (((unsigned int)this[153] & 0x20000000) != 0 || (v20 & 0x20) == 0) )
  {
    AddCommas64(20, v30, (unsigned int)v25, v14, v17);
    if ( (v20 & 0x20) == 0 )
    {
      v7 = (unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, 6481, v21, v30);
      v8 = v7;
      if ( v7 )
      {
        StringCchCopyW(260, v31, v7, v15, v18);
        LocalFree(v8);
      }
    }
    if ( ((unsigned int)this[153] & 0x20000000) != 0 )
    {
      v23 |= 4u;
      v24[5] = 64;
      v24[6] = 64;
      v9 = (unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, 6485, v30);
      v10 = v9;
      if ( v9 )
      {
        v23 |= 0x8000u;
        StringCchCopyW(260, v32, v9, v15, v18);
        v26 = v32;
        LocalFree(v10);
      }
    }
  }
  v11 = *(void (__thiscall **)(_DWORD, HDSA, int, int, int *))(*(_DWORD *)this[128] + 400);
  v11(v11, this[128], 1, i, &v22);
  PropVariantClear(&propvarIn);
  PropVariantClear(&pvar);
}
