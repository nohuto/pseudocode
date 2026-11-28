/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B6AC5C
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B68848 (-CreateItemFromData@COtherUsersFolder@@QAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_M.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?s_Alloc@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x69B16746 (-s_Alloc@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z.c)
 */

int __fastcall CItemIDFactory<ITEM_ID,427229478>::s_CreateItemID(_DWORD *a1, _DWORD **a2, _DWORD *a3, void *a4)
{
  void *v4; // eax
  _DWORD *v5; // edi
  int v7; // ecx
  int v8; // edi
  _WORD *v9; // eax
  _WORD *v10; // esi
  void *v11; // eax
  size_t v13; // [esp-4h] [ebp-28h]
  void *v14; // [esp+14h] [ebp-10h] BYREF
  void *Src; // [esp+18h] [ebp-Ch] BYREF
  size_t Size; // [esp+1Ch] [ebp-8h] BYREF

  Src = 0;
  v4 = a4;
  v5 = a3;
  v7 = 0;
  LODWORD(Size) = 0;
  *a3 = 0;
  if ( a2 )
  {
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v14);
    if ( v8 < 0 )
      return v8;
    v8 = (*(int (__thiscall **)(_DWORD, void *, void **, size_t *))(*(_DWORD *)v14 + 20))(
           *(_DWORD *)(*(_DWORD *)v14 + 20),
           v14,
           &Src,
           &Size);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    if ( v8 < 0 )
      return v8;
    v7 = Size;
    v5 = a3;
    v4 = a4;
  }
  v9 = CItemIDFactory<NSITEM,602722783>::s_Alloc(v7 + 14, v4, (int)v5);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 3) = 427229478;
    v9[5] = Size;
    v9[6] = 4;
    if ( a1 )
      *(_DWORD *)(v9 + 7) = *a1;
    v11 = Src;
    if ( Src )
    {
      LODWORD(v13) = Size;
      memcpy(v10 + 9, Src, v13);
      v11 = Src;
    }
    *v5 = v10;
    v8 = 0;
  }
  else
  {
    v11 = Src;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return v8;
}
