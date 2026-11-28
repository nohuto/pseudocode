/*
 * XREFs of ?_ParseTemplate@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@H@Z @ 0x69C9E4A3
 * Callers:
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9E2D5 (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall COpenSearchLocationCreator::_ParseTemplate(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        int a3)
{
  HRESULT v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // ecx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int *v9; // edx
  int v10; // esi
  int v11; // eax
  int *v12; // edx
  int v13; // esi
  int v15; // [esp+10h] [ebp-30h] BYREF
  int v16; // [esp+14h] [ebp-2Ch]
  PCWSTR v17; // [esp+18h] [ebp-28h]
  int v18; // [esp+1Ch] [ebp-24h]
  COpenSearchLocationCreator *v19; // [esp+20h] [ebp-20h]
  PCWSTR pszFirst; // [esp+24h] [ebp-1Ch] BYREF
  void *v21; // [esp+28h] [ebp-18h] BYREF
  LPCWSTR pszStr2[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v19 = this;
  v3 = -2147023728;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const unsigned __int16 *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2->lpVtbl->MoveToAttributeByName,
         a2,
         L"template",
         0)
    || ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, PCWSTR *, _DWORD))a2->lpVtbl->GetValue)(
         a2->lpVtbl->GetValue,
         a2,
         &pszFirst,
         0) < 0
    || ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const WCHAR *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2->lpVtbl->MoveToAttributeByName,
         a2,
         L"type",
         0)
    || ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWSTR *, _DWORD))a2->lpVtbl->GetValue)(
         a2->lpVtbl->GetValue,
         a2,
         pszStr2,
         0) < 0 )
  {
    return v3;
  }
  if ( StrCmpCW(L"application/rss+xml", pszStr2[0]) && StrCmpCW(L"application/atom+xml", pszStr2[0]) )
  {
    if ( !StrCmpCW(L"text/html", pszStr2[0]) )
    {
      v21 = 0;
      v23 = 0;
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)v19 + 3) + 88);
      if ( v4(v4, *((_DWORD *)v19 + 3), &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v21) >= 0 )
      {
        v15 = 31;
        v16 = 0;
        v18 = 0;
        v17 = pszFirst;
        v3 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(*(_DWORD *)v21 + 16))(
               *(_DWORD *)(*(_DWORD *)v21 + 16),
               v21,
               L"OpenSearchHTMLRolloverTemplate",
               &v15);
      }
      v23 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
    }
    return v3;
  }
  if ( a3 )
  {
    if ( !StrStrIW(pszFirst, L"{searchTerms}") && !StrStrIW(pszFirst, L"{searchTerms?}") )
      return v3;
    if ( *((_DWORD *)v19 + 2) )
    {
      v3 = 0;
    }
    else
    {
      v3 = SHStrDupW(pszStr2[0], (LPWSTR *)v19 + 2);
      if ( v3 < 0 )
        return v3;
    }
    if ( StrCmpCW(pszStr2[0], *((LPCWSTR *)v19 + 2)) )
      goto LABEL_25;
    v5 = *((_DWORD *)v19 + 4);
    v15 = 31;
    v16 = 0;
    v18 = 0;
    v17 = pszFirst;
    v6 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           L"OpenSearchQueryTemplate",
           &v15);
  }
  else
  {
    if ( *((_DWORD *)v19 + 2) )
    {
      v3 = 0;
    }
    else
    {
      v3 = SHStrDupW(pszStr2[0], (LPWSTR *)v19 + 2);
      if ( v3 < 0 )
        return v3;
    }
    if ( StrCmpCW(pszStr2[0], *((LPCWSTR *)v19 + 2)) )
      goto LABEL_25;
    v7 = *((_DWORD *)v19 + 4);
    v15 = 31;
    v16 = 0;
    v18 = 0;
    v17 = pszFirst;
    v6 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v7 + 16))(
           *(_DWORD *)(*(_DWORD *)v7 + 16),
           v7,
           L"OpenSearchListTemplate",
           &v15);
  }
  v3 = v6;
LABEL_25:
  if ( v3 >= 0 )
  {
    if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2->lpVtbl->MoveToAttributeByName,
            a2,
            L"indexOffset",
            0)
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, void **, _DWORD))a2->lpVtbl->GetValue)(
           a2->lpVtbl->GetValue,
           a2,
           &v21,
           0) >= 0 )
    {
      v8 = __o__wtoi(v21);
      v9 = (int *)*((_DWORD *)v19 + 4);
      v15 = 0;
      v10 = *v9;
      v16 = 0;
      v18 = 0;
      LOWORD(v15) = 19;
      v17 = (PCWSTR)v8;
      v3 = (*(int (__thiscall **)(_DWORD, int *, const wchar_t *, int *))(v10 + 16))(
             *(_DWORD *)(v10 + 16),
             v9,
             L"BaseStartIndex",
             &v15);
    }
    if ( v3 >= 0
      && !((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2->lpVtbl->MoveToAttributeByName,
            a2,
            L"pageOffset",
            0)
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, void **, _DWORD))a2->lpVtbl->GetValue)(
           a2->lpVtbl->GetValue,
           a2,
           &v21,
           0) >= 0 )
    {
      v11 = __o__wtoi(v21);
      v12 = (int *)*((_DWORD *)v19 + 4);
      v15 = 0;
      v13 = *v12;
      v16 = 0;
      v18 = 0;
      LOWORD(v15) = 19;
      v17 = (PCWSTR)v11;
      return (*(int (__thiscall **)(_DWORD, int *, const wchar_t *, int *))(v13 + 16))(
               *(_DWORD *)(v13 + 16),
               v12,
               L"BaseStartPage",
               &v15);
    }
  }
  return v3;
}
