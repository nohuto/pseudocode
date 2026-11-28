/*
 * XREFs of AssocGetDetailsOfPropKeyEx @ 0x18024C5E4
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x18024C560 (AssocGetDetailsOfPropKey.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetUIObjectOfItem @ 0x18005261C (SHGetUIObjectOfItem.c)
 *     InitPropVariantFromStringEx @ 0x1800B6790 (InitPropVariantFromStringEx.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1800F6EB0 (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     _FindAssocPropKey @ 0x1800F6F64 (_FindAssocPropKey.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocGetDetailsOfPropKeyEx(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int AssocPropKey; // ebx
  __int64 v7; // r11
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct IQueryAssociations *v12; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  AssocPropKey = FindAssocPropKey(a3, &v10);
  if ( AssocPropKey >= 0 )
  {
    v12 = 0LL;
    AssocPropKey = SHGetUIObjectOfItem(v7, a2, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (__int64)&v12);
    if ( AssocPropKey >= 0 )
    {
      pv = 0LL;
      AssocPropKey = _GetAssocAt(v12, v10, (unsigned __int16 **)&pv);
      if ( AssocPropKey >= 0 )
        AssocPropKey = InitPropVariantFromStringEx((unsigned __int16 *)pv, 8LL, a4);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  return (unsigned int)AssocPropKey;
}
