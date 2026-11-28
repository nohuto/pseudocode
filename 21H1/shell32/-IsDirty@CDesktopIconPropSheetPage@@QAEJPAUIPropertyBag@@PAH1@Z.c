/*
 * XREFs of ?IsDirty@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@PAH1@Z @ 0x69C82BBD
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDesktopIconPropSheetPage::IsDirty(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2,
        int *a3,
        int *a4)
{
  int v4; // esi
  va_list v5; // edi
  unsigned int v6; // eax
  int v7; // ecx
  unsigned int v8; // edi
  CDesktopIconPropSheetPage *v9; // esi
  char *v10; // esi
  int v12; // [esp+Ch] [ebp-90h]
  BOOL value; // [esp+10h] [ebp-8Ch] BYREF
  CDesktopIconPropSheetPage *v14; // [esp+14h] [ebp-88h]
  int v15; // [esp+18h] [ebp-84h]
  int v16; // [esp+1Ch] [ebp-80h]
  WCHAR propName[60]; // [esp+20h] [ebp-7Ch] BYREF

  v14 = this;
  if ( !a3 || !a4 )
    return -2147467261;
  *a3 = 0;
  v4 = 0;
  v16 = 1317;
  v5 = (va_list)off_6982A9B0;
  do
  {
    if ( (int)v5 > (int)off_6982A9B4 )
      break;
    v15 = 0;
    v6 = 0;
    v12 = 0;
    while ( v6 < 0x78 )
    {
      v4 = StringCchPrintfW(v5, propName, 59, L"%s%s", *(_DWORD *)v5, *(wchar_t **)((char *)&off_6982A9C4 + v6));
      if ( v4 >= 0 )
      {
        if ( PSPropertyBag_ReadBOOL(a2, propName, &value) >= 0 )
        {
          v7 = value;
        }
        else
        {
          v7 = 0;
          value = 0;
        }
        if ( *((_DWORD *)v14 + v16 + v15) != v7 )
        {
          *a3 = 1;
          break;
        }
      }
      ++v15;
      v6 = v12 + 20;
      v12 += 20;
      if ( v4 < 0 )
        break;
    }
    v5 += 4;
    v16 += 6;
  }
  while ( v4 >= 0 );
  v8 = 0;
  v9 = v14;
  *a4 = 0;
  v10 = (char *)v9 + 528;
  while ( *((_DWORD *)v10 + 131) == *(_DWORD *)v10 && !StrCmpIW((PCWSTR)v10 + 2, (PCWSTR)v10 - 260) )
  {
    ++v8;
    v10 += 1048;
    if ( v8 >= 5 )
      goto LABEL_22;
  }
  *a4 = 1;
LABEL_22:
  if ( *((_DWORD *)v14 + 1335) )
    *a3 = 1;
  return 0;
}
