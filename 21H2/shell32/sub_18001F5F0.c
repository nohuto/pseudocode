/*
 * XREFs of sub_18001F5F0 @ 0x18001F5F0
 * Callers:
 *     sub_180340FA0 @ 0x180340FA0 (sub_180340FA0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18001F5F0(__int64 a1, IPropertyBag *a2)
{
  PWSTR *v2; // rbx
  int result; // eax

  v2 = (PWSTR *)(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  *v2 = 0LL;
  CoTaskMemFree(0LL);
  result = PSPropertyBag_ReadStrAlloc(a2, L"VerbName", v2);
  if ( result >= 0 )
    return PSPropertyBag_ReadGUID(a2, L"VerbHandler", (GUID *)(a1 + 88));
  return result;
}
