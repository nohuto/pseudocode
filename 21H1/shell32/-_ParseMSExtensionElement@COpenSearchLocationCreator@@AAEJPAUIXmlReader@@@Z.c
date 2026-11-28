/*
 * XREFs of ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DE96
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69C9D815 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AAEJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z @ 0x69C9DC98 (-_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 */

int __thiscall COpenSearchLocationCreator::_ParseMSExtensionElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  int v3; // esi
  COpenSearchLocationCreator *v4; // ecx
  int v5; // eax
  int *v6; // edx
  int v7; // esi
  OLECHAR *v8; // eax
  COpenSearchLocationCreator *v9; // ecx
  _DWORD v11[4]; // [esp+10h] [ebp-2Ch] BYREF
  LPCWSTR pszStr1; // [esp+20h] [ebp-1Ch] BYREF
  LPCOLESTR strIn; // [esp+24h] [ebp-18h] BYREF
  VARIANT_BOOL pboolOut[2]; // [esp+28h] [ebp-14h] BYREF
  int v15; // [esp+38h] [ebp-4h]

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWSTR *, _DWORD))a2->lpVtbl->GetLocalName)(
         a2->lpVtbl->GetLocalName,
         a2,
         &pszStr1,
         0);
  if ( v3 >= 0 )
  {
    if ( !StrCmpCW(pszStr1, L"MaximumResultCount") )
    {
      *(_DWORD *)pboolOut = 0;
      v15 = 0;
      if ( COpenSearchLocationCreator::_GetElementText(v4, a2, (unsigned __int16 **)pboolOut) >= 0 )
      {
        v5 = __o__wtoi(*(_DWORD *)pboolOut);
        v6 = (int *)*((_DWORD *)this + 4);
        v11[0] = 0;
        v7 = *v6;
        v11[1] = 0;
        v11[3] = 0;
        LOWORD(v11[0]) = 19;
        v11[2] = v5;
        v3 = (*(int (__thiscall **)(_DWORD, int *, const WCHAR *, _DWORD *))(v7 + 16))(
               *(_DWORD *)(v7 + 16),
               v6,
               L"MaximumResultCount",
               v11);
      }
      v15 = 3;
      v8 = *(OLECHAR **)pboolOut;
      *(_DWORD *)pboolOut = 0;
LABEL_12:
      CoTaskMemFree(v8);
      v15 = -1;
      return v3;
    }
    if ( !StrCmpCW(pszStr1, L"SupportsAdvancedQuerySyntax") )
    {
      strIn = 0;
      v15 = 4;
      if ( COpenSearchLocationCreator::_GetElementText(v9, a2, (unsigned __int16 **)&strIn) >= 0
        && VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0
        && pboolOut[0] )
      {
        v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 3) + 68))(
               *(_DWORD *)(**((_DWORD **)this + 3) + 68),
               *((_DWORD *)this + 3),
               1,
               1);
      }
      v15 = 7;
      v8 = (OLECHAR *)strIn;
      strIn = 0;
      goto LABEL_12;
    }
    if ( !StrCmpCW(pszStr1, L"ResultsProcessing") )
      return COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(this, a2);
  }
  return v3;
}
