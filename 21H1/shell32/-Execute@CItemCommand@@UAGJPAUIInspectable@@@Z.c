/*
 * XREFs of ?Execute@CItemCommand@@UAGJPAUIInspectable@@@Z @ 0x69C57F20
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C598EE (-_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 */

int __stdcall CItemCommand::Execute(CItemCommand *this, struct IInspectable *a2)
{
  LPWSTR ArgsW; // esi
  int v3; // esi
  const struct _tagpropertykey *v5; // [esp+0h] [ebp-30h]
  struct tagPROPVARIANT *v6; // [esp+4h] [ebp-2Ch]
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v8; // [esp+2Ch] [ebp-4h]

  pvar.vt = 0;
  ArgsW = 0;
  v8 = 0;
  _GetFastValueForItem((struct IShellItem *)&pvar, v5, v6);
  if ( pvar.vt == 31 && pvar.lVal )
    ArgsW = PathGetArgsW(pvar.bstrVal);
  v3 = ExecuteItemCommandAsync(*((IUnknown **)this - 3), *((_DWORD *)this + 14), (int)ArgsW, *((_BYTE *)this + 108));
  PropVariantClear(&pvar);
  return v3;
}
