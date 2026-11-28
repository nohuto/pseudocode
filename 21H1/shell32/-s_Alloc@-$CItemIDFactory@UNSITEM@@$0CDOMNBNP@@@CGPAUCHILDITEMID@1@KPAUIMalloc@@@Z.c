/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x69B16746
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B1679E (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_IT.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBUPUBITEMID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B4C432 (-s_CreateItemID@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SGJPBUPUBITEMID@@PAUIPropertyStore@@PA.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B6AC5C (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69BA681C (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_IT.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69C639FE (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SGJPBUITEM_ID@@PAUIPropertyStore@@PAPAU_.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBUDELEGATEBASEITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69CBB1D2 (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBUDELEGATEBASEITEM@@PAUIPro.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_WORD *__usercall CItemIDFactory<NSITEM,602722783>::s_Alloc@<eax>(unsigned int a1@<ecx>, void *a2@<edx>, int a3@<edi>)
{
  _WORD *v4; // esi
  _WORD *v5; // eax
  SIZE_T v7; // [esp-8h] [ebp-10h]
  size_t v8; // [esp-8h] [ebp-10h]

  if ( a2 )
    return (_WORD *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)a2 + 12))(
                      *(_DWORD *)(*(_DWORD *)a2 + 12),
                      a2,
                      a1);
  HIDWORD(v7) = a3;
  if ( a1 + 8 > 0x10001 )
    return 0;
  LODWORD(v7) = a1 + 8;
  v5 = CoTaskMemAlloc(v7);
  v4 = v5;
  if ( v5 )
  {
    LODWORD(v8) = a1 + 8;
    memset(v5, 0, v8);
    v4[2] = a1;
    *v4 = a1 + 6;
  }
  return v4;
}
