/*
 * XREFs of ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837
 * Callers:
 *     ?PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z @ 0x69AF3C30 (-PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AAEJXZ @ 0x69AF444D (-_BuildEnumDPA@CBitBucketEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 *     ?InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z @ 0x69A5E6A9 (-InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z @ 0x69AF3FCE (-Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69AF5127 (-_FolderFromPath@CBitBucket@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__thiscall CBitBucket::DataEntryToIDList(
        CBitBucket *this,
        const struct tagDELETEDITEM *a2)
{
  int (__thiscall *v2)(_DWORD, void *, _DWORD, _DWORD, LPWSTR, _DWORD, struct _ITEMIDLIST_RELATIVE ***, _DWORD); // esi
  LPWSTR FileNameW; // eax
  int (__thiscall *v4)(_DWORD, void *, _DWORD, IBindCtx_vtbl *, LPWSTR, _DWORD, struct _ITEMIDLIST_RELATIVE ***, _DWORD); // esi
  LPWSTR v5; // eax
  int v6; // edi
  const unsigned __int16 *v7; // edx
  const WCHAR *v8; // ecx
  void *v9; // esi
  const unsigned __int16 *v11; // [esp-Ch] [ebp-5Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-50h]
  struct tagDELETEDITEM *v14; // [esp+4h] [ebp-4Ch]
  struct tagDELETEDITEM *v15; // [esp+4h] [ebp-4Ch]
  LPVOID pv; // [esp+10h] [ebp-40h] BYREF
  struct IBindCtx v17; // [esp+14h] [ebp-3Ch] BYREF
  struct _ITEMIDLIST_RELATIVE **v18; // [esp+18h] [ebp-38h] BYREF
  void *v19; // [esp+1Ch] [ebp-34h] BYREF
  _WORD v20[2]; // [esp+20h] [ebp-30h] BYREF
  int v21; // [esp+24h] [ebp-2Ch]
  unsigned __int16 v22[2]; // [esp+28h] [ebp-28h] BYREF
  int v23; // [esp+2Ch] [ebp-24h]
  int v24; // [esp+30h] [ebp-20h]
  int v25; // [esp+34h] [ebp-1Ch]
  int v26; // [esp+4Ch] [ebp-4h]

  v11 = (const unsigned __int16 *)*((_DWORD *)a2 + 5);
  v18 = 0;
  if ( CBitBucket::_FolderFromPath(this, v11, &_GUID_000214e6_0000_0000_c000_000000000046, &v19) >= 0 )
  {
    v2 = *(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPWSTR, _DWORD, struct _ITEMIDLIST_RELATIVE ***, _DWORD))(*(_DWORD *)v19 + 12);
    FileNameW = PathFindFileNameW(*((LPCWSTR *)a2 + 5));
    if ( v2(v2, v19, 0, 0, FileNameW, 0, &v18, 0) >= 0
      || _CreateFileSysBindCtx(0, 0, (LPBC *)&v17, (const struct _WIN32_FIND_DATAW *)v12, (struct IBindCtx **)v14) >= 0
      && (v4 = *(int (__thiscall **)(_DWORD, void *, _DWORD, IBindCtx_vtbl *, LPWSTR, _DWORD, struct _ITEMIDLIST_RELATIVE ***, _DWORD))(*(_DWORD *)v19 + 12),
          v5 = PathFindFileNameW(*((LPCWSTR *)a2 + 5)),
          v6 = v4(v4, v19, 0, v17.__vftable, v5, 0, &v18, 0),
          (*((void (__thiscall **)(_DWORD, IBindCtx_vtbl *))v17.QueryInterface + 2))(
            *((_DWORD *)v17.QueryInterface + 2),
            v17.__vftable),
          v6 >= 0) )
    {
      InitDeletedItem(0, 0, v22, v12, v14);
      v26 = 0;
      v7 = (const unsigned __int16 *)*((_DWORD *)a2 + 5);
      v8 = (const WCHAR *)*((_DWORD *)a2 + 4);
      v20[0] = 32;
      v21 = -1091633144;
      v20[1] = 1;
      *(_DWORD *)v22 = *(_DWORD *)a2;
      v23 = *((_DWORD *)a2 + 1);
      v24 = *((_DWORD *)a2 + 2);
      v25 = *((_DWORD *)a2 + 3);
      if ( InitDeletedItem(v7, v8, v22, v13, v15) >= 0 )
      {
        pv = 0;
        if ( HIDDENRECYCLEBINDATAV2::Serialize(
               (HIDDENRECYCLEBINDATAV2 *)v20,
               (unsigned __int8 **)&pv,
               (unsigned __int16 *)&v17) >= 0 )
        {
          v9 = pv;
          if ( pv )
          {
            v18 = ILAppendHiddenID(v18);
            CoTaskMemFree(v9);
          }
        }
      }
      v26 = 1;
      UnInitDeletedItem((LPVOID *)v22);
      v26 = -1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return v18;
}
