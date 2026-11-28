/*
 * XREFs of ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MAEJPAUIPropertyBag@@@Z @ 0x698F46E0
 * Callers:
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MAEJPAUIPropertyBag@@@Z @ 0x69B31110 (-v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MAEJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CCommandStoreShimBase::v_InitializeFromPropertyBag(
        CCommandStoreShimBase *this,
        struct IPropertyBag *propBag)
{
  PWSTR *v3; // esi
  int result; // eax

  v3 = (PWSTR *)((char *)this + 68);
  CoTaskMemFree(*((LPVOID *)this + 17));
  *v3 = 0;
  CoTaskMemFree(0);
  result = PSPropertyBag_ReadStrAlloc(propBag, L"VerbName", v3);
  if ( result >= 0 )
    return PSPropertyBag_ReadGUID(propBag, L"VerbHandler", (GUID *)((char *)this + 52));
  return result;
}
