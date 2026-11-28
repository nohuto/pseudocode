/*
 * XREFs of ?_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7847
 * Callers:
 *     ?Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF7147 (-Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     GetPropertyValue @ 0x698C02DF (GetPropertyValue.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52A1 (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPropertyButton::_SetIcon(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IPropertyDescription *a4)
{
  int PropertyValue; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, PROPVARIANT *, LPWSTR *); // edi
  int v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  int CachedImageIndexW; // eax
  int v12; // edi
  HICON v13; // esi
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // eax
  HICON v19; // [esp+10h] [ebp-23Ch] BYREF
  PROPVARIANT pvar; // [esp+14h] [ebp-238h] BYREF
  void *ppvObj; // [esp+24h] [ebp-228h] BYREF
  LPWSTR pszIconFile; // [esp+28h] [ebp-224h] BYREF
  void *v23; // [esp+2Ch] [ebp-220h] BYREF
  void *v24; // [esp+30h] [ebp-21Ch] BYREF
  WCHAR Dst[266]; // [esp+34h] [ebp-218h] BYREF
  int v26; // [esp+248h] [ebp-4h]

  v24 = 0;
  v23 = a2;
  v26 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionRelatedPropertyInfo *, LPCWSTR, const IID *const, void **), struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, void **))a3->lpVtbl->GetRelatedProperty)(
         a3->lpVtbl->GetRelatedProperty,
         a3,
         L"System.RelatedProperty.Icon",
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v24) < 0 )
    ATL::AtlComPtrAssign(&v24, (int)a4);
  memset(&pvar, 0, sizeof(pvar));
  LOBYTE(v26) = 1;
  PropertyValue = GetPropertyValue(v23, v24, &pvar);
  if ( PropertyValue < 0 )
    goto LABEL_17;
  v23 = 0;
  LOBYTE(v26) = 2;
  PropertyValue = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v24)(
                    **(_DWORD **)v24,
                    v24,
                    &_GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
                    &v23);
  if ( PropertyValue >= 0 )
  {
    pszIconFile = 0;
    LOBYTE(v26) = 3;
    v6 = v23;
    v7 = *(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, LPWSTR *))(*(_DWORD *)v23 + 96);
    CoTaskMemFree(0);
    PropertyValue = v7(v7, v6, &pvar, &pszIconFile);
    if ( PropertyValue >= 0 )
    {
      v8 = PathParseIconLocationW(pszIconFile);
      if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v8, 0);
        ppvObj = 0;
        v12 = CachedImageIndexW;
        LOBYTE(v26) = 4;
        PropertyValue = SHGetImageList(1, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( PropertyValue >= 0 )
        {
          PropertyValue = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, HICON *))(*(_DWORD *)ppvObj + 40))(
                            *(_DWORD *)(*(_DWORD *)ppvObj + 40),
                            ppvObj,
                            v12,
                            0,
                            &v19);
          if ( PropertyValue >= 0 )
          {
            v13 = v19;
            v14 = StrToID(L"PropertyIcon");
            Descendent = DirectUI::Element::FindDescendent(this, v14);
            PropertyValue = DUI_SetElementIcon(Descendent, v13, 0);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvObj);
      }
      else
      {
        LastError = GetLastError();
        PropertyValue = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          PropertyValue = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( !v10 )
          PropertyValue = -2147467259;
      }
    }
    LOBYTE(v26) = 5;
    CoTaskMemFree(pszIconFile);
  }
  LOBYTE(v26) = 1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v23);
  if ( PropertyValue < 0 )
  {
LABEL_17:
    v16 = StrToID(L"PropertyIcon");
    v17 = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetLayoutPos(v17, -3);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v24);
  return PropertyValue;
}
