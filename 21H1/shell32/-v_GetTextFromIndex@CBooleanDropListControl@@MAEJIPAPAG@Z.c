/*
 * XREFs of ?v_GetTextFromIndex@CBooleanDropListControl@@MAEJIPAPAG@Z @ 0x69B0FD60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?v_GetValueFromIndex@CBooleanDropListControl@@MAEJIPAUtagPROPVARIANT@@@Z @ 0x69B10060 (-v_GetValueFromIndex@CBooleanDropListControl@@MAEJIPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CBooleanDropListControl::v_GetTextFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        unsigned __int16 **ppszOut)
{
  int ValueFromIndex; // esi
  int v5; // ecx
  HRESULT v6; // eax
  PROPVARIANT propvar; // [esp+Ch] [ebp-14h] BYREF

  *ppszOut = 0;
  ValueFromIndex = CBooleanDropListControl::v_GetValueFromIndex(this, a2, &propvar);
  if ( ValueFromIndex >= 0 )
  {
    v5 = *((_DWORD *)this + 11);
    if ( v5 )
      v6 = (*(int (__thiscall **)(_DWORD, int, PROPVARIANT *, _DWORD, unsigned __int16 **))(*(_DWORD *)v5 + 88))(
             *(_DWORD *)(*(_DWORD *)v5 + 88),
             v5,
             &propvar,
             *((_DWORD *)this + 19),
             ppszOut);
    else
      v6 = PropVariantToStringAlloc(&propvar, ppszOut);
    ValueFromIndex = v6;
    PropVariantClear(&propvar);
  }
  return ValueFromIndex;
}
