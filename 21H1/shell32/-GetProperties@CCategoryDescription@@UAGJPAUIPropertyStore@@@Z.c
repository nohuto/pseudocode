/*
 * XREFs of ?GetProperties@CCategoryDescription@@UAGJPAUIPropertyStore@@@Z @ 0x69A819A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     _GetPropertyFromFilterCondition@12 @ 0x69CC2C8E (_GetPropertyFromFilterCondition@12.c)
 */

int __stdcall CCategoryDescription::GetProperties(CCategoryDescription *this, struct IPropertyStore *a2)
{
  void *v2; // ecx
  int PropertyFromFilterCondition; // esi
  struct IPropertyStoreVtbl *lpVtbl; // eax
  LONG v5; // eax
  struct tagPROPVARIANT v7; // [esp+10h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-24h] BYREF
  int v9[5]; // [esp+30h] [ebp-14h] BYREF

  v2 = (void *)*((_DWORD *)this + 1);
  if ( v2 )
    PropertyFromFilterCondition = GetPropertyFromFilterCondition(v2, (int)&pvar);
  else
    PropertyFromFilterCondition = -2147467259;
  if ( PropertyFromFilterCondition >= 0 )
  {
    PropertyFromFilterCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, const PROPVARIANT *const), struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->SetValue)(
                                    a2->lpVtbl->SetValue,
                                    a2,
                                    (char *)this + 20,
                                    &pvar);
    if ( PropertyFromFilterCondition >= 0 && *((_DWORD *)this + 14) )
    {
      lpVtbl = a2->lpVtbl;
      v9[0] = (int)a2;
      ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))lpVtbl->AddRef)(
        lpVtbl->AddRef,
        a2);
      v5 = *((_DWORD *)this + 14);
      v9[4] = 0;
      v7.lVal = v5;
      v7.vt = 31;
      PropertyFromFilterCondition = wil::PropertyStoreHelper::Set(
                                      (wil::PropertyStoreHelper *)v9,
                                      &PKEY_LayoutPattern_Group,
                                      &v7);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(v9);
    }
    PropVariantClear(&pvar);
  }
  return PropertyFromFilterCondition;
}
