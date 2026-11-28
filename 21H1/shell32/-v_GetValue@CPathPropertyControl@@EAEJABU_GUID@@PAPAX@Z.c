/*
 * XREFs of ?v_GetValue@CPathPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69B3F380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetString@CPropVariant@@QAEJPBG@Z @ 0x69AA9308 (-SetString@CPropVariant@@QAEJPBG@Z.c)
 */

void *__thiscall CPathPropertyControl::v_GetValue(CPathPropertyControl *this, struct _GUID *a2, void **a3)
{
  int v4; // ecx
  void *v5; // eax
  void *PropertyValue; // esi
  LPCWSTR *v7; // edx
  const struct _GUID *v9; // [esp+0h] [ebp-4Ch]
  char *v10; // [esp+4h] [ebp-48h]
  int v11; // [esp+8h] [ebp-44h]
  unsigned int v12[5]; // [esp+18h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-20h] BYREF
  int v14; // [esp+48h] [ebp-4h]

  *a3 = 0;
  qmemcpy(v12, &PKEY_Null, sizeof(v12));
  v4 = *((_DWORD *)this + 11);
  if ( v4
    && (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v4 + 12))(
                       *(_DWORD *)(*(_DWORD *)v4 + 12),
                       v4,
                       v12),
        PropertyValue = v5,
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
      v5,
      (unsigned int)v9,
      v10,
      v11);
  }
  else
  {
    pvar.vt = 0;
    v14 = 0;
    if ( (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 51)
       || (PropertyValue = (void *)CPropVariant::SetString(&pvar, *v7), (int)PropertyValue >= 0))
      && (PropertyValue = (void *)CreatePropertyValue(a2, (const struct _tagpropertykey *)a3, v9, (void **)v10),
          (int)PropertyValue >= 0) )
    {
      PropertyValue = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
        PropertyValue,
        (unsigned int)v9,
        v10,
        v11);
    }
    PropVariantClear(&pvar);
  }
  return PropertyValue;
}
