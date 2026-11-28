/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SGJPBUNSITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69BA681C
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@IPAPAU_ITEMID_CHILD@@@Z @ 0x69BA6378 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARI.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BA6533 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHIL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?s_Alloc@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x69B16746 (-s_Alloc@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z.c)
 */

int __userpurge CItemIDFactory<NSITEM,602722783>::s_CreateItemID@<eax>(
        _DWORD **a1@<edx>,
        int a2@<edi>,
        _DWORD *a3,
        void *a4)
{
  int v4; // ecx
  void *v5; // eax
  _WORD *v6; // eax
  _WORD *v7; // esi
  void *v8; // eax
  size_t v10; // [esp-4h] [ebp-24h]
  void *v11; // [esp+10h] [ebp-10h] BYREF
  void *Src; // [esp+14h] [ebp-Ch] BYREF
  size_t Size; // [esp+18h] [ebp-8h] BYREF

  Src = 0;
  v4 = 0;
  v5 = a4;
  *a3 = 0;
  LODWORD(Size) = 0;
  if ( a1 )
  {
    a2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v11);
    if ( a2 < 0 )
      return a2;
    a2 = (*(int (__thiscall **)(_DWORD, void *, void **, size_t *))(*(_DWORD *)v11 + 20))(
           *(_DWORD *)(*(_DWORD *)v11 + 20),
           v11,
           &Src,
           &Size);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    if ( a2 < 0 )
      return a2;
    v4 = Size;
    v5 = a4;
  }
  v6 = CItemIDFactory<NSITEM,602722783>::s_Alloc(v4 + 14, v5, a2);
  v7 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 3) = 602722783;
    v6[5] = Size;
    v6[6] = 4;
    v8 = Src;
    if ( Src )
    {
      LODWORD(v10) = Size;
      memcpy(v7 + 9, Src, v10);
      v8 = Src;
    }
    *a3 = v7;
    a2 = 0;
  }
  else
  {
    v8 = Src;
    a2 = -2147024882;
  }
  CoTaskMemFree(v8);
  return a2;
}
