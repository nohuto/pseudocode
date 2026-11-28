/*
 * XREFs of ?_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z @ 0x69B3C1C4
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2 (-_DropTokens@CMVPEditControl@@AAEJPBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AAEJPBGKG@Z @ 0x69B3C2D7 (-_InsertValue@CMVPEditControl@@AAEJPBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z @ 0x69B3C4B5 (-_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z @ 0x69B38E8B (-CMVPToken_CreateInstance@@YGJPAUHWND__@@PBUMVPTOKENDATA@@ABU_GUID@@PAPAX@Z.c)
 *     ?_InsertObject@CMVPEditControl@@AAEJPAU_reobject@@@Z @ 0x69B3C190 (-_InsertObject@CMVPEditControl@@AAEJPAU_reobject@@@Z.c)
 */

HRESULT __thiscall CMVPEditControl::_InsertToken(CMVPEditControl *this, const struct MVPTOKENDATA *a2)
{
  HRESULT inserted; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, LPOLECLIENTSITE *); // ecx
  size_t v6; // [esp+8h] [ebp-54h]
  const struct _GUID *v7; // [esp+Ch] [ebp-50h]
  void **v8; // [esp+10h] [ebp-4Ch]
  void *v9; // [esp+1Ch] [ebp-40h] BYREF
  _reobject v10; // [esp+20h] [ebp-3Ch] BYREF

  inserted = CMVPToken_CreateInstance(a2, *((_DWORD *)this + 54), (HWND)this, &v9, v7, v8);
  if ( inserted >= 0 )
  {
    LODWORD(v6) = 56;
    memset(&v10, 0, v6);
    v10.cp = -1;
    v10.poleobj = (LPOLEOBJECT)v9;
    v10.cbStruct = 56;
    v10.dwFlags = 46;
    v10.dvaspect = 1;
    inserted = (*(int (__thiscall **)(_DWORD, void *, CLSID *))(*(_DWORD *)v9 + 60))(
                 *(_DWORD *)(*(_DWORD *)v9 + 60),
                 v9,
                 &v10.clsid);
    if ( inserted >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, LPOLECLIENTSITE *))(**((_DWORD **)this + 59) + 12);
      inserted = v4(v4, *((_DWORD *)this + 59), &v10.polesite);
      if ( inserted >= 0 )
      {
        inserted = ((int (__thiscall *)(HRESULT (__cdecl *)(IOleObject *__hidden, IOleClientSite *), LPOLEOBJECT, LPOLECLIENTSITE))v10.poleobj->SetClientSite)(
                     v10.poleobj->SetClientSite,
                     v10.poleobj,
                     v10.polesite);
        if ( inserted >= 0 )
          inserted = CMVPEditControl::_InsertObject(this, &v10);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPOLECLIENTSITE))v10.polesite->Release)(
          v10.polesite->Release,
          v10.polesite);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return inserted;
}
