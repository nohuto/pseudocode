/*
 * XREFs of ?GetPreviousPage@CCDBurn@@UAGJPAPAU_PSP@@@Z @ 0x69A29BE0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z @ 0x69A3049E (-_GetExtPageFromPropBag@CCDBurn@@AAEJHPAPAU_PSP@@@Z.c)
 */

int __stdcall CCDBurn::GetPreviousPage(IPropertyBag **this, struct _PSP **a2)
{
  DWORD value; // [esp+Ch] [ebp-8h] BYREF

  if ( PSPropertyBag_ReadDWORD(this[140], L"CurrentExt", &value) >= 0 )
    PSPropertyBag_WriteDWORD(this[140], L"CurrentExt", value - 1);
  return CCDBurn::_GetExtPageFromPropBag((CCDBurn *)(this - 12), 0, a2);
}
