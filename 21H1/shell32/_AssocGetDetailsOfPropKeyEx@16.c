/*
 * XREFs of _AssocGetDetailsOfPropKeyEx@16 @ 0x699770A2
 * Callers:
 *     _AssocGetDetailsOfPropKey@20 @ 0x69977050 (_AssocGetDetailsOfPropKey@20.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_GetAssocAt@@YGJPAUIQueryAssociations@@KPAPAG@Z @ 0x698E63FA (-_GetAssocAt@@YGJPAUIQueryAssociations@@KPAPAG@Z.c)
 *     _SHGetUIObjectOfItem@20 @ 0x69900548 (_SHGetUIObjectOfItem@20.c)
 *     __FindAssocPropKey@8 @ 0x69961549 (__FindAssocPropKey@8.c)
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall AssocGetDetailsOfPropKeyEx(void *a1, void *a2, int a3, PROPVARIANT *a4)
{
  int AssocPropKey; // esi
  void *v6; // [esp-4h] [ebp-34h]
  unsigned int v7; // [esp+0h] [ebp-30h]
  unsigned __int16 **v8; // [esp+4h] [ebp-2Ch]
  unsigned int v9; // [esp+10h] [ebp-20h] BYREF
  void *v10; // [esp+14h] [ebp-1Ch]
  int v11; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv[5]; // [esp+1Ch] [ebp-14h] BYREF

  pv[0] = a2;
  v10 = a1;
  *(_DWORD *)&a4->vt = 0;
  a4->decVal.Hi32 = 0;
  a4->lVal = 0;
  a4->hVal.HighPart = 0;
  AssocPropKey = _FindAssocPropKey(a3, &v9);
  if ( AssocPropKey >= 0 )
  {
    v11 = 0;
    AssocPropKey = SHGetUIObjectOfItem(
                     v10,
                     (unsigned int)pv[0],
                     0,
                     (int)&_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                     (int)&v11);
    if ( AssocPropKey >= 0 )
    {
      pv[0] = 0;
      AssocPropKey = _GetAssocAt(v9, (_DWORD **)v11, (struct IQueryAssociations *)pv, v7, v8);
      if ( AssocPropKey >= 0 )
        AssocPropKey = InitPropVariantFromStringEx((unsigned __int16 *)pv[0], 8u, a4);
      pv[4] = 0;
      v6 = pv[0];
      pv[0] = 0;
      CoTaskMemFree(v6);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v11);
  }
  return AssocPropKey;
}
