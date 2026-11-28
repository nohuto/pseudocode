/*
 * XREFs of ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9E2D5
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z @ 0x69C9DC98 (-_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z.c)
 *     ?_ParseTemplate@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@H@Z @ 0x69C9E4A3 (-_ParseTemplate@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@H@Z.c)
 *     _IPropertyStore_SetBool@12 @ 0x69CBA384 (_IPropertyStore_SetBool@12.c)
 */

int __thiscall COpenSearchLocationCreator::_ParseOpenSearchElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  int v2; // edi
  COpenSearchLocationCreator *v3; // ecx
  int *v4; // ecx
  int v5; // esi
  COpenSearchLocationCreator *v6; // ecx
  void *v7; // eax
  int v8; // eax
  int v10; // eax
  _DWORD v11[4]; // [esp+10h] [ebp-2Ch] BYREF
  COpenSearchLocationCreator *v12; // [esp+20h] [ebp-1Ch]
  LPCWSTR pszStr1; // [esp+24h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  v12 = this;
  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWSTR *, _DWORD))a2->lpVtbl->GetLocalName)(
         a2->lpVtbl->GetLocalName,
         a2,
         &pszStr1,
         0);
  if ( v2 >= 0 )
  {
    if ( !StrCmpCW(pszStr1, L"ShortName") )
    {
      pv[0] = 0;
      v15 = 0;
      if ( COpenSearchLocationCreator::_GetElementText(v3, a2, (unsigned __int16 **)pv) >= 0 )
      {
        v11[0] = 0;
        v4 = (int *)*((_DWORD *)v12 + 4);
        v11[1] = 0;
        v5 = *v4;
        v11[3] = 0;
        LOWORD(v11[0]) = 31;
        v11[2] = pv[0];
        v2 = (*(int (__thiscall **)(_DWORD, int *, const wchar_t *, _DWORD *))(v5 + 16))(
               *(_DWORD *)(v5 + 16),
               v4,
               L"OpenSearchShortName",
               v11);
      }
      v15 = 3;
LABEL_10:
      v7 = pv[0];
      pv[0] = 0;
      CoTaskMemFree(v7);
      v15 = -1;
      return v2;
    }
    if ( !StrCmpCW(pszStr1, L"Description") )
    {
      pv[0] = 0;
      v15 = 4;
      if ( COpenSearchLocationCreator::_GetElementText(v6, a2, (unsigned __int16 **)pv) >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(**((_DWORD **)v12 + 3) + 20))(
               *(_DWORD *)(**((_DWORD **)v12 + 3) + 20),
               *((_DWORD *)v12 + 3),
               pv[0]);
      v15 = 7;
      goto LABEL_10;
    }
    if ( StrCmpCW(pszStr1, L"Url") )
      return v2;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2->lpVtbl->MoveToAttributeByName,
           a2,
           L"rel",
           0)
      || ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPVOID *, _DWORD))a2->lpVtbl->GetValue)(
           a2->lpVtbl->GetValue,
           a2,
           pv,
           0) < 0 )
    {
LABEL_17:
      v8 = COpenSearchLocationCreator::_ParseTemplate(v12, a2, 1);
      return v8 != -2147023728 ? v8 : 0;
    }
    if ( StrCmpCW(L"itemlist", (LPCWSTR)pv[0]) && StrCmpCW(L"collection", (LPCWSTR)pv[0]) )
    {
      if ( StrCmpCW(L"results", (LPCWSTR)pv[0]) )
        return v2;
      goto LABEL_17;
    }
    v10 = COpenSearchLocationCreator::_ParseTemplate(v12, a2, 0);
    v2 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -2147023728 )
        return 0;
    }
    else
    {
      return IPropertyStore_SetBool(*((void **)v12 + 5), (unsigned int)&PKEY_IsSearchOnlyItem, 0);
    }
  }
  return v2;
}
