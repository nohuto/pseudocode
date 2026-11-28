/*
 * XREFs of ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87CA2
 * Callers:
 *     ?MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z @ 0x69C87041 (-MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDesktopIconPropSheetPage::_MergeDeskIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  wchar_t **v2; // esi
  int result; // eax
  int v4; // ebx
  unsigned int v5; // edi
  int v7; // [esp+14h] [ebp-80h]
  WCHAR propName[60]; // [esp+18h] [ebp-7Ch] BYREF

  v2 = off_6982A9B0;
  result = 0;
  v7 = 1317;
  do
  {
    if ( (int)v2 > (int)off_6982A9B4 )
      break;
    v4 = 0;
    v5 = 0;
    do
    {
      if ( v5 >= 30 )
        break;
      result = StringCchPrintfW((va_list)(v5 * 4), propName, 59, L"%s%s", *v2, (&off_6982A9C4)[v5]);
      if ( result >= 0 )
        result = PSPropertyBag_WriteBOOL(a2, propName, *((_DWORD *)this + v4 + v7));
      ++v4;
      v5 += 5;
    }
    while ( result >= 0 );
    ++v2;
    v7 += 6;
  }
  while ( result >= 0 );
  return result;
}
