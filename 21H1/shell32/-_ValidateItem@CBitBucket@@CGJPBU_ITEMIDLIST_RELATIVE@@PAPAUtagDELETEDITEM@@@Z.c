/*
 * XREFs of ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AF3380 (-GetDisplayNameOf@CBitBucket@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69AF501F (-_FolderFromIDList@CBitBucket@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z @ 0x69AF529B (-_GetDeletedFileTime@CBitBucket@@AAEXPBU_ITEMIDLIST_RELATIVE@@PAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z @ 0x69AF52F1 (-_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69AF58ED (-_OriginalPath@CBitBucket@@CGJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z @ 0x69A5E6A9 (-InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z.c)
 *     ?Deserialize@HIDDENRECYCLEBINDATAV2@@SGJPBEGPAPAU1@@Z @ 0x69AF299E (-Deserialize@HIDDENRECYCLEBINDATAV2@@SGJPBEGPAPAU1@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV2@@SGJPBUHIDDENRECYCLEBINDATAV1@@PAPAU1@@Z @ 0x69AF3A0D (-Initialize@HIDDENRECYCLEBINDATAV2@@SGJPBUHIDDENRECYCLEBINDATAV1@@PAPAU1@@Z.c)
 */

int __fastcall CBitBucket::_ValidateItem(const ITEMIDLIST *a1, _DWORD *a2)
{
  int inited; // edi
  unsigned __int16 *v3; // eax
  unsigned __int16 v4; // cx
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // esi
  LPVOID v8; // edi
  int v9; // ecx
  _DWORD *v10; // eax
  SIZE_T v12; // [esp-8h] [ebp-34h]
  const unsigned __int16 *v13; // [esp-4h] [ebp-30h]
  unsigned int v14; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-2Ch]
  void **v16; // [esp+4h] [ebp-28h]
  struct tagDELETEDITEM *v17; // [esp+4h] [ebp-28h]
  LPVOID v19; // [esp+14h] [ebp-18h] BYREF
  LPVOID pv; // [esp+18h] [ebp-14h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  *a2 = 0;
  if ( a1 )
  {
    v19 = 0;
    v3 = (unsigned __int16 *)ILFindHiddenIDOn(-1091633144, a1, 0, (int)a1);
    if ( !v3 )
    {
      inited = -2147418113;
LABEL_16:
      CoTaskMemFree(v19);
      return inited;
    }
    v4 = v3[1];
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        inited = -2147418113;
LABEL_11:
        if ( inited >= 0 )
        {
          pv = 0;
          v21 = 0;
          HIDWORD(v12) = &pv;
          LODWORD(v12) = 24;
          v6 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, v12, v14, v16);
          v7 = pv;
          inited = v6;
          if ( v6 >= 0 )
          {
            v8 = v19;
            v13 = (const unsigned __int16 *)pv;
            *(_DWORD *)pv = *((_DWORD *)v19 + 2);
            v7[1] = *((_DWORD *)v8 + 3);
            v9 = *((_DWORD *)v8 + 5);
            v7[2] = *((_DWORD *)v8 + 4);
            v7[3] = v9;
            inited = InitDeletedItem(*((const unsigned __int16 **)v8 + 7), *((const WCHAR **)v8 + 6), v13, v15, v17);
            if ( inited >= 0 )
            {
              v10 = v7;
              v7 = 0;
              *a2 = v10;
            }
          }
          v21 = 1;
          CoTaskMemFree(v7);
          v21 = -1;
        }
        goto LABEL_16;
      }
      v5 = HIDDENRECYCLEBINDATAV2::Deserialize(
             *v3,
             v3,
             (unsigned __int8 *)&v19,
             v14,
             (struct HIDDENRECYCLEBINDATAV2 **)v16);
    }
    else
    {
      v5 = HIDDENRECYCLEBINDATAV2::Initialize(&v19, (int)v3, 0);
    }
    inited = v5;
    goto LABEL_11;
  }
  return -2147467259;
}
