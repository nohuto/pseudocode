/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBUDELEGATEBASEITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69CBB1D2
 * Callers:
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69CBACA0 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?s_Alloc@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x69B16746 (-s_Alloc@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z.c)
 */

int __userpurge CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID@<eax>(
        _DWORD **a1@<edx>,
        int a2@<edi>,
        _DWORD *a3,
        void *a4)
{
  int v4; // ecx
  _WORD *v5; // eax
  _WORD *v6; // esi
  void *v7; // eax
  size_t v9; // [esp-4h] [ebp-1Ch]
  void *v10; // [esp+Ch] [ebp-Ch] BYREF
  void *Src; // [esp+10h] [ebp-8h] BYREF
  size_t Size; // [esp+14h] [ebp-4h] BYREF

  Src = 0;
  v4 = 0;
  LODWORD(Size) = 0;
  *a3 = 0;
  if ( a1 )
  {
    a2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v10);
    if ( a2 < 0 )
      return a2;
    a2 = (*(int (__thiscall **)(_DWORD, void *, void **, size_t *))(*(_DWORD *)v10 + 20))(
           *(_DWORD *)(*(_DWORD *)v10 + 20),
           v10,
           &Src,
           &Size);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    if ( a2 < 0 )
      return a2;
    v4 = Size;
  }
  v5 = CItemIDFactory<NSITEM,602722783>::s_Alloc(v4 + 14, a4, a2);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 3) = 597942229;
    v5[5] = Size;
    v5[6] = 4;
    v7 = Src;
    if ( Src )
    {
      LODWORD(v9) = Size;
      memcpy(v6 + 9, Src, v9);
      v7 = Src;
    }
    *a3 = v6;
    a2 = 0;
  }
  else
  {
    v7 = Src;
    a2 = -2147024882;
  }
  CoTaskMemFree(v7);
  return a2;
}
