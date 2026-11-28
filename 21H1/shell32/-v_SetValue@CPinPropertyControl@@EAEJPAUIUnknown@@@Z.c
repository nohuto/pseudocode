/*
 * XREFs of ?v_SetValue@CPinPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69BB16B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CPinPropertyControl::v_SetValue(CPinPropertyControl *this, struct IUnknown *a2)
{
  void *PropVariant; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+8h] [ebp-28h]
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  v10 = 0;
  PropVariant = (void *)IUnknown_GetPropVariant((CMultipleValues *)a2, &pvar);
  v4 = PropVariant;
  if ( (int)PropVariant >= 0 )
  {
    if ( pvar.vt )
      *((_BYTE *)this + 204) = pvar.iVal == -1;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
      PropVariant,
      v6,
      v7,
      v8);
  }
  PropVariantClear(&pvar);
  return v4;
}
