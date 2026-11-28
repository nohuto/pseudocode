/*
 * XREFs of ?v_SetValue@CPathPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B3F460
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetString@CPropVariant@@QBEPBGXZ @ 0x69AA857F (-GetString@CPropVariant@@QBEPBGXZ.c)
 */

void *__thiscall CPathPropertyControl::v_SetValue(char **this, struct IUnknown *a2)
{
  void *PropVariant; // eax
  void *v4; // esi
  const unsigned __int16 *String; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  v11 = 0;
  PropVariant = (void *)IUnknown_GetPropVariant((CMultipleValues *)a2, &pvar);
  v4 = PropVariant;
  if ( (int)PropVariant >= 0 )
  {
    if ( pvar.vt )
    {
      String = CPropVariant::GetString((CPropVariant *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        this + 51,
        String,
        0xFFFFFFFF);
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
      PropVariant,
      v7,
      v8,
      v9);
  }
  PropVariantClear(&pvar);
  return v4;
}
