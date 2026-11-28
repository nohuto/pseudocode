/*
 * XREFs of ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87ACA
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 *     ?OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C93110 (-OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

va_list __thiscall CDesktopIconPropSheetPage::_LoadDeskIconState(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2)
{
  va_list v2; // edi
  int i; // esi
  int v4; // edx
  unsigned int v5; // eax
  int v6; // ebx
  BOOL v7; // eax
  BOOL v8; // eax
  BOOL *v9; // ecx
  CDesktopIconPropSheetPage *v11; // [esp+Ch] [ebp-98h]
  int v12; // [esp+10h] [ebp-94h]
  BOOL v13; // [esp+14h] [ebp-90h] BYREF
  IPropertyBag *propBag; // [esp+18h] [ebp-8Ch]
  BOOL value; // [esp+1Ch] [ebp-88h] BYREF
  unsigned int v16; // [esp+20h] [ebp-84h]
  BOOL *v17; // [esp+24h] [ebp-80h]
  WCHAR propName[60]; // [esp+28h] [ebp-7Ch] BYREF

  v2 = 0;
  v11 = this;
  propBag = a2;
  for ( i = 0; i <= 1; ++i )
  {
    v4 = 0;
    v12 = 0;
    if ( (int)v2 >= 0 )
    {
      v17 = (BOOL *)((char *)this + 5316);
      v5 = 0;
      v16 = 0;
      do
      {
        if ( v5 >= 0x78 )
          break;
        v6 = v4 + 6 * i;
        *((_DWORD *)this + v6 + 1317) = 0;
        if ( i == 1 )
        {
          v2 = (va_list)v17;
          *v17 = 0;
        }
        v2 = (va_list)StringCchPrintfW(
                        v2,
                        propName,
                        59,
                        L"%s%s",
                        off_6982A9B0[i],
                        *(wchar_t **)((char *)&off_6982A9C4 + v5));
        if ( (int)v2 >= 0
          && (PSPropertyBag_ReadBOOL(propBag, propName, &value) >= 0 ? (v7 = value) : (v7 = 0, value = 0),
              (*((_DWORD *)v11 + v6 + 1317) = v7, i == 1)
           && (v2 = (va_list)StringCchPrintfW(v2, propName, 59, L"%s%s", L"POLI", (&off_6982A9C4)[v16 / 4]), (int)v2 >= 0)) )
        {
          if ( PSPropertyBag_ReadBOOL(propBag, propName, &v13) >= 0 )
          {
            v8 = v13;
          }
          else
          {
            v8 = 0;
            v13 = 0;
          }
          v9 = v17;
          *v17 = v8;
        }
        else
        {
          v9 = v17;
        }
        v4 = v12 + 1;
        v5 = v16 + 20;
        v17 = v9 + 1;
        this = v11;
        ++v12;
        v16 += 20;
      }
      while ( (int)v2 >= 0 );
    }
  }
  return v2;
}
