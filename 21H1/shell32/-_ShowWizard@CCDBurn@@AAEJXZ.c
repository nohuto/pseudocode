/*
 * XREFs of ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AAEJXZ @ 0x69A34C9E (-_WizardThreadProc@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z @ 0x69A2D888 (-_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z.c)
 *     ?_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z @ 0x69A2F22A (-_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z.c)
 *     ?_GetWizardStartPageIndex@CCDBurn@@AAEHXZ @ 0x69A30C23 (-_GetWizardStartPageIndex@CCDBurn@@AAEHXZ.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 *     _LinkWindow_RegisterClass@0 @ 0x69AABF20 (_LinkWindow_RegisterClass@0.c)
 *     _PropertySheetW@4 @ 0x69CEE70B (_PropertySheetW@4.c)
 */

int __thiscall CCDBurn::_ShowWizard(CCDBurn *this)
{
  HPROPSHEETPAGE *v2; // ebx
  unsigned __int16 *v3; // esi
  HPROPSHEETPAGE PropPageFromInfo; // eax
  unsigned int v5; // ecx
  bool v6; // zf
  int v7; // esi
  DWORD v8; // esi
  struct _DPA *v9; // eax
  int result; // eax
  size_t v11; // [esp-4h] [ebp-54h]
  unsigned int v12; // [esp+0h] [ebp-50h]
  HICON *v13; // [esp+4h] [ebp-4Ch]
  unsigned int StackCookie; // [esp+Ch] [ebp-44h] BYREF
  UINT StackCookie_4; // [esp+10h] [ebp-40h]
  PROPSHEETHEADERW_V2 v16; // [esp+14h] [ebp-3Ch] BYREF
  DWORD value; // [esp+48h] [ebp-8h] BYREF

  LinkWindow_RegisterClass();
  *((_DWORD *)this + 155) = 0;
  StackCookie_4 = CCDBurn::_GetWizardStartPageIndex((IPropertyBag **)this);
  v2 = (HPROPSHEETPAGE *)((char *)this + 700);
  v3 = (unsigned __int16 *)dword_6981FAE8;
  StackCookie = 13;
  do
  {
    PropPageFromInfo = _CreatePropPageFromInfo(v3, (unsigned int)this);
    v3 += 6;
    *v2 = PropPageFromInfo;
    v6 = StackCookie-- == 1;
    ++v2;
  }
  while ( !v6 );
  v7 = CCDBurn::_FillExtensionDPA(this, (struct _PSP **)this + 188, v5, &StackCookie);
  if ( v7 >= 0 )
  {
    LODWORD(v11) = 52;
    memset(&v16, 0, v11);
    v16.hInstance = g_hinst;
    v16.dwSize = 52;
    v16.dwFlags = 16418;
    v16.pszCaption = (LPCWSTR)12579;
    GetStockIcon((enum SHSTOCKICONID)&v16.hIcon, v12, v13);
    v16.ppsp = (LPCPROPSHEETPAGEW)((char *)this + 700);
    v16.nPages = StackCookie + 13;
    v16.nStartPage = StackCookie_4;
    PropertySheetW(&v16);
    v8 = -2147467259;
    if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 152), L"HR", &value) >= 0 )
      v8 = value;
    v7 = v8 >> 31;
    if ( v16.hIcon )
      DestroyIcon(v16.hIcon);
  }
  v9 = (struct _DPA *)*((_DWORD *)this + 174);
  if ( v9 )
    DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)ReleaseCallback, 0);
  CCDBurn::_LockCurrentDrive(this, 0, 0);
  result = v7;
  CCDBurn::s_hwndWiz = 0;
  return result;
}
