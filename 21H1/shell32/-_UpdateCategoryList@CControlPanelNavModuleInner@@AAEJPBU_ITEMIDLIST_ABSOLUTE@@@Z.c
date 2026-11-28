/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B36381
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z @ 0x698F751C (-CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *pidl)
{
  DirectUI::Element *v3; // ecx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned int v6; // edi
  int v7; // esi
  WCHAR *Children; // eax
  int v9; // ecx
  _DWORD *v10; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // eax
  LPITEMIDLIST v13; // eax
  DirectUI::DUIXmlParser *v14; // ecx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // eax
  struct DirectUI::Element *v17; // esi
  ITEMIDLIST *v18; // ecx
  int v19; // esi
  const ITEMIDLIST **v20; // esi
  DirectUI::Element *v21; // ecx
  struct DirectUI::Element *v23; // [esp-Ch] [ebp-268h]
  const struct _ITEMIDLIST_RELATIVE *v24; // [esp+0h] [ebp-25Ch]
  struct _ITEMIDLIST_ABSOLUTE **v25; // [esp+4h] [ebp-258h]
  unsigned int v26; // [esp+10h] [ebp-24Ch] BYREF
  const ITEMIDLIST **v27; // [esp+14h] [ebp-248h]
  LPCITEMIDLIST v28; // [esp+18h] [ebp-244h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-240h] BYREF
  LPWSTR ppsz; // [esp+20h] [ebp-23Ch] BYREF
  LPVOID v31; // [esp+24h] [ebp-238h] BYREF
  void *v32; // [esp+28h] [ebp-234h] BYREF
  void *ppv; // [esp+2Ch] [ebp-230h] BYREF
  struct DirectUI::Element *v34; // [esp+30h] [ebp-22Ch] BYREF
  _BYTE v35[4]; // [esp+34h] [ebp-228h] BYREF
  DirectUI::Element *v36; // [esp+38h] [ebp-224h]
  unsigned int v37; // [esp+3Ch] [ebp-220h] BYREF
  WCHAR pszBuf[268]; // [esp+40h] [ebp-21Ch] BYREF
  int v39; // [esp+258h] [ebp-4h]

  v3 = (DirectUI::Element *)*((_DWORD *)this + 49);
  v28 = pidl;
  if ( !v3 )
  {
    v4 = StrToID(L"CategoryList");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    *((_DWORD *)this + 49) = Descendent;
    v3 = Descendent;
  }
  v36 = v3;
  v6 = 0;
  v37 = 0;
  DirectUI::Element::StartDefer(v3, &v37);
  v39 = 0;
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 49)) )
  {
    v7 = 0;
    v32 = 0;
    Children = (WCHAR *)DirectUI::Element::GetChildren(&v32);
    ppsz = Children;
    if ( Children )
    {
      v9 = *(_DWORD *)Children;
      if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        v10 = Children + 2;
        for ( ppv = v10; ; v10 = ppv )
        {
          if ( (v9 & 0x10000000) != 0 )
            v10 = (_DWORD *)*v10;
          pv = (LPVOID)v10[v6];
          if ( pv )
          {
            v11 = StrToID(L"CPLink");
            v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)pv, v11);
            if ( v12 )
            {
              if ( CPL_GetCategoryOfPage(*((const ITEMIDLIST **)v12 + 36), (unsigned int *)&v28) >= 0
                && v28 == *((LPCITEMIDLIST *)this + 46) )
              {
                break;
              }
            }
          }
          ++v6;
          v9 = *(_DWORD *)ppsz;
          if ( v6 >= (*(_DWORD *)ppsz & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *((_DWORD *)this + 50) = pv;
      }
    }
LABEL_16:
    if ( v32 )
      DirectUI::Value::Release((DirectUI::Value *)v32);
  }
  else
  {
    v7 = SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, 0);
    if ( v7 >= 0 )
    {
      v13 = ILClone(v28);
      v28 = v13;
      if ( v13 )
      {
        ILRemoveLastID(v13);
        pv = (LPVOID)(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)ppv + 16))(
                       *(_DWORD *)(*(_DWORD *)ppv + 16),
                       ppv,
                       0,
                       32,
                       &v32);
        if ( !pv )
        {
          while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v32 + 12))(
                     *(_DWORD *)(*(_DWORD *)v32 + 12),
                     v32,
                     1,
                     &v31,
                     v35) )
          {
            if ( DisplayNameOfAsString(
                   (const ITEMIDLIST *)v31,
                   (IShellFolder *)ppv,
                   0,
                   &ppsz,
                   (unsigned int)v24,
                   (unsigned __int16 **)v25) >= 0 )
            {
              v14 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 55);
              v23 = (struct DirectUI::Element *)*((_DWORD *)this + 49);
              v34 = 0;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v14, L"NavPanelCategoryLink", 0, v23, 0, &v34) >= 0 )
              {
                v15 = StrToID(L"CPLink");
                v16 = DirectUI::Element::FindDescendent(v34, v15);
                v17 = v16;
                v27 = (const ITEMIDLIST **)v16;
                if ( v16
                  && (v18 = (ITEMIDLIST *)v28, *((_DWORD *)v16 + 35) = 1, SHILClone(&pv, &v18->mkid.cb, (int)v16) >= 0)
                  && (v19 = SHILCombine(
                              (const ITEMIDLIST *)v31,
                              (const ITEMIDLIST *)pv,
                              (struct DirectUI::Element *)((char *)v17 + 144),
                              v24,
                              v25),
                      CoTaskMemFree(pv),
                      v19 >= 0)
                  && (v20 = v27, (int)DirectUI::Element::SetContentString((DirectUI::Element *)v27, ppsz) >= 0)
                  && GetStringProperty(
                       (const struct _ITEMID_CHILD *)v31,
                       (CControlPanelCategoryFolder *)ppv,
                       (struct _tagpropertykey *)&PKEY_Comment,
                       pszBuf,
                       0x104u,
                       (unsigned __int16 *)v24,
                       (unsigned int)v25) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v20, pszBuf) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 49), v34) >= 0 )
                {
                  if ( CPL_GetCategoryOfPage(v20[36], &v26) >= 0 && v26 == *((_DWORD *)this + 46) )
                    *((_DWORD *)this + 50) = v34;
                  v21 = 0;
                  v34 = 0;
                }
                else
                {
                  v21 = v34;
                }
                if ( v21 )
                  DirectUI::Element::Destroy(v21, 1);
              }
              CoTaskMemFree(ppsz);
            }
            CoTaskMemFree(v31);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
          pv = 0;
        }
        CoTaskMemFree((LPVOID)v28);
      }
      else
      {
        pv = (LPVOID)-2147024882;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v7 = (int)pv;
    }
  }
  v39 = 1;
  if ( v37 )
    DirectUI::Element::EndDefer(v36, v37);
  return v7;
}
