/*
 * XREFs of ?SHPropertyBag_WriteIcon@@YGJPAUIPropertyBag@@IPBGH@Z @ 0x69C875E1
 * Callers:
 *     ?_MergeIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87D53 (-_MergeIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHPropertyBag_WriteIcon@<eax>(
        unsigned int a1@<edx>,
        IPropertyBag *a2@<ecx>,
        struct IPropertyBag *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        int a6)
{
  HRESULT result; // eax
  WCHAR value[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( a1 >= 5 )
    return -2147024809;
  result = StringCchPrintfW((va_list)a2, value, 260, L"%s,%d", a3, a4);
  if ( result >= 0 )
    return PSPropertyBag_WriteStr(a2, (&off_6982A99C)[a1], value);
  return result;
}
