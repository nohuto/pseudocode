/*
 * XREFs of _AssocGetPropListForExt@16 @ 0x698E6330
 * Callers:
 *     _SHAddDefaultPropertiesByExt@8 @ 0x698E5F80 (_SHAddDefaultPropertiesByExt@8.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetAssocAt@@YGJPAUIQueryAssociations@@KPAPAG@Z @ 0x698E63FA (-_GetAssocAt@@YGJPAUIQueryAssociations@@KPAPAG@Z.c)
 *     __FindAssocPropKey@8 @ 0x69961549 (__FindAssocPropKey@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall AssocGetPropListForExt(const WCHAR *a1, int a2, const IID *a3, void **a4)
{
  HRESULT AssocPropKey; // esi
  WCHAR *v6; // [esp-4h] [ebp-38h]
  unsigned int v7; // [esp+0h] [ebp-34h]
  unsigned __int16 **v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+18h] [ebp-1Ch] BYREF
  void *ppv; // [esp+1Ch] [ebp-18h] BYREF
  LPCWSTR pszPropList[5]; // [esp+20h] [ebp-14h] BYREF

  pszPropList[0] = a1;
  *a4 = 0;
  AssocPropKey = _FindAssocPropKey(a2, &v9);
  if ( AssocPropKey >= 0 )
  {
    ppv = 0;
    AssocPropKey = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
    if ( AssocPropKey >= 0 )
    {
      AssocPropKey = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv + 12),
                       ppv,
                       4,
                       pszPropList[0],
                       0,
                       0);
      if ( AssocPropKey >= 0 )
      {
        pszPropList[0] = 0;
        AssocPropKey = _GetAssocAt((struct IQueryAssociations *)pszPropList, v7, v8);
        if ( AssocPropKey >= 0 )
          AssocPropKey = PSGetPropertyDescriptionListFromString(pszPropList[0], a3, a4);
        pszPropList[4] = 0;
        v6 = (WCHAR *)pszPropList[0];
        pszPropList[0] = 0;
        CoTaskMemFree(v6);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  }
  return AssocPropKey;
}
