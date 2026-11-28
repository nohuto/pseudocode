/*
 * XREFs of ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DE96 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DF2C (-ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 *     ??_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z @ 0x69C9CE33 (--_GSTR_RESULTS_PROCESSING_CONFIG@@QAEPAXI@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D4B8 (-GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D5A0 (-GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z @ 0x69C9DC98 (-_GetElementText@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@PAPAG@Z.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SGJABU_GUID@@PAPAX@Z @ 0x69C9EBEF (-s_CreateInstance@COpenSearchXmlFragment@@SGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v3; // eax
  STR_RESULTS_PROCESSING_CONFIG *v4; // esi
  int XP_Map_PropertyDefaultValues; // ebx
  COpenSearchLocationCreator *v6; // ecx
  bool v7; // zf
  unsigned int v8; // kr00_4
  bool v9; // zf
  _DWORD *v10; // ecx
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-68h]
  OLECHAR *v14; // [esp-4h] [ebp-68h]
  const struct _GUID *v15; // [esp+0h] [ebp-64h]
  struct IUnknown *v16; // [esp+4h] [ebp-60h]
  _BYTE v17[12]; // [esp+10h] [ebp-54h] BYREF
  COpenSearchLocationCreator *v18; // [esp+1Ch] [ebp-48h]
  _DWORD *v19; // [esp+20h] [ebp-44h]
  struct IXmlReader *v20; // [esp+24h] [ebp-40h] BYREF
  _DWORD *v21; // [esp+28h] [ebp-3Ch]
  struct IXmlReader *v22; // [esp+2Ch] [ebp-38h] BYREF
  void *p; // [esp+30h] [ebp-34h]
  struct IXmlReader *v24; // [esp+34h] [ebp-30h]
  PCWSTR psz1; // [esp+38h] [ebp-2Ch] BYREF
  LPCWSTR v26; // [esp+3Ch] [ebp-28h] BYREF
  LPCWSTR pszStr1[2]; // [esp+40h] [ebp-24h] BYREF
  unsigned int v28; // [esp+48h] [ebp-1Ch] BYREF
  VARIANT_BOOL pboolOut; // [esp+4Ch] [ebp-18h] BYREF
  LPCOLESTR strIn[4]; // [esp+50h] [ebp-14h] BYREF
  int v31; // [esp+60h] [ebp-4h]

  v18 = this;
  LODWORD(v13) = 16;
  v24 = a2;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v13);
  p = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v3 = 0;
  v4 = (STR_RESULTS_PROCESSING_CONFIG *)v3;
  v3[1] = 0;
  v21 = v3 + 1;
  v19 = v3 + 2;
  v3[2] = 0;
  pszStr1[1] = (LPCWSTR)v3;
  v31 = 0;
  XP_Map_PropertyDefaultValues = 1;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2->lpVtbl->MoveToAttributeByName,
         v24,
         L"format",
         0) >= 0 )
  {
    XP_Map_PropertyDefaultValues = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWSTR *, _DWORD))v24->lpVtbl->GetValue)(
                                     v24->lpVtbl->GetValue,
                                     v24,
                                     pszStr1,
                                     0);
    v7 = XP_Map_PropertyDefaultValues == 0;
    if ( XP_Map_PropertyDefaultValues >= 0 )
    {
      v8 = wcslen(pszStr1[0]);
      XP_Map_PropertyDefaultValues = _AllocStringWorker<CTCoAllocPolicy>(pszStr1[0], v8, v8, (char **)p);
      v7 = XP_Map_PropertyDefaultValues == 0;
    }
    if ( v7 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          XP_Map_PropertyDefaultValues = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))v24->lpVtbl->Read)(
                                           v24->lpVtbl->Read,
                                           v24,
                                           &v28);
          if ( XP_Map_PropertyDefaultValues )
            goto LABEL_35;
          if ( v28 != 1 )
            break;
          XP_Map_PropertyDefaultValues = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, PCWSTR *, _DWORD))v24->lpVtbl->GetNamespaceUri)(
                                           v24->lpVtbl->GetNamespaceUri,
                                           v24,
                                           &psz1,
                                           0);
          v9 = XP_Map_PropertyDefaultValues == 0;
          if ( XP_Map_PropertyDefaultValues >= 0 )
          {
            if ( UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              goto LABEL_31;
            XP_Map_PropertyDefaultValues = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWSTR *, _DWORD))v24->lpVtbl->GetLocalName)(
                                             v24->lpVtbl->GetLocalName,
                                             v24,
                                             pszStr1,
                                             0);
            v9 = XP_Map_PropertyDefaultValues == 0;
            if ( XP_Map_PropertyDefaultValues >= 0 )
            {
              if ( StrCmpCW(pszStr1[0], L"PropertyMapList") )
              {
                if ( StrCmpCW(pszStr1[0], L"PropertyDefaultValues") )
                {
                  if ( !StrCmpCW(pszStr1[0], L"LinkIsFilePath") )
                  {
                    strIn[0] = 0;
                    LOBYTE(v31) = 3;
                    if ( COpenSearchLocationCreator::_GetElementText(v6, v24, (unsigned __int16 **)strIn) >= 0
                      && VarBoolFromStr(strIn[0], 0x7Fu, 0, &pboolOut) >= 0 )
                    {
                      *((_DWORD *)p + 3) = pboolOut;
                    }
                    LOBYTE(v31) = 4;
                    v14 = (OLECHAR *)strIn[0];
                    strIn[0] = 0;
                    CoTaskMemFree(v14);
                    LOBYTE(v31) = 0;
                  }
                  goto LABEL_31;
                }
                XP_Map_PropertyDefaultValues = GetXP_Map_PropertyDefaultValues((struct XMLPROP_ITEM **)&v20);
                v9 = XP_Map_PropertyDefaultValues == 0;
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  strIn[0] = 0;
                  LOBYTE(v31) = 2;
                  XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v15, (void **)&v16->__vftable);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                  {
                    XP_Map_PropertyDefaultValues = ProcessXmlToProps(
                                                     v24,
                                                     (PCWSTR *)v20,
                                                     (struct IUnknown *)strIn[0],
                                                     (const struct XMLPROP_ITEM *)v15,
                                                     v16);
                    if ( XP_Map_PropertyDefaultValues >= 0 )
                    {
                      v10 = v19;
LABEL_21:
                      ATL::AtlComPtrAssign(v10, (int)strIn[0]);
                    }
                  }
LABEL_22:
                  LOBYTE(v31) = 0;
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)strIn);
LABEL_31:
                  v9 = XP_Map_PropertyDefaultValues == 0;
                }
              }
              else
              {
                XP_Map_PropertyDefaultValues = GetXP_Map_PropertyMapList((struct XMLPROP_ITEM **)&v22);
                v9 = XP_Map_PropertyDefaultValues == 0;
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  strIn[0] = 0;
                  LOBYTE(v31) = 1;
                  XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v15, (void **)&v16->__vftable);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                  {
                    XP_Map_PropertyDefaultValues = ProcessXmlToProps(
                                                     v24,
                                                     (PCWSTR *)v22,
                                                     (struct IUnknown *)strIn[0],
                                                     (const struct XMLPROP_ITEM *)v15,
                                                     v16);
                    if ( XP_Map_PropertyDefaultValues >= 0 )
                    {
                      v10 = v21;
                      goto LABEL_21;
                    }
                  }
                  goto LABEL_22;
                }
              }
            }
          }
LABEL_32:
          if ( !v9 )
          {
LABEL_33:
            if ( !XP_Map_PropertyDefaultValues )
            {
              v4 = 0;
              DPA_InsertPtr(*((HDPA *)v18 + 6), 0x7FFFFFFF, p);
            }
            goto LABEL_35;
          }
        }
        if ( v28 == 15 )
        {
          XP_Map_PropertyDefaultValues = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWSTR *, _DWORD))v24->lpVtbl->GetLocalName)(
                                           v24->lpVtbl->GetLocalName,
                                           v24,
                                           &v26,
                                           0);
          v9 = XP_Map_PropertyDefaultValues == 0;
          if ( XP_Map_PropertyDefaultValues >= 0 )
          {
            if ( !StrCmpCW(v26, L"ResultsProcessing") )
              goto LABEL_33;
            goto LABEL_31;
          }
          goto LABEL_32;
        }
      }
    }
  }
LABEL_35:
  if ( v4 )
    STR_RESULTS_PROCESSING_CONFIG::`scalar deleting destructor'(v4, (unsigned int)v6);
  return XP_Map_PropertyDefaultValues;
}
