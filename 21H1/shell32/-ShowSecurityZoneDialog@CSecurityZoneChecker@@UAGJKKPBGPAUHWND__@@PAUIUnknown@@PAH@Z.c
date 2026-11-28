/*
 * XREFs of ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UAGJKKPBGPAUHWND__@@PAUIUnknown@@PAH@Z @ 0x69B548D0
 * Callers:
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AAEJKKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PAUHWND__@@PAUIUnknown@@@Z @ 0x69B54B21 (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AAEJKKAAV-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __stdcall CSecurityZoneChecker::ShowSecurityZoneDialog(
        CSecurityZoneChecker *this,
        unsigned int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        HWND a5,
        struct IUnknown *a6,
        int *a7)
{
  HWND v7; // ebx
  char *v8; // esi
  _DWORD *v9; // eax
  unsigned int v10; // ecx
  const TASKDIALOG_BUTTON *v11; // ecx
  size_t v13; // [esp-4h] [ebp-8Ch]
  HWND phwnd; // [esp+1Ch] [ebp-6Ch] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+20h] [ebp-68h] BYREF

  v7 = a5;
  phwnd = a5;
  if ( a7 )
    *a7 = 0;
  v8 = 0;
  v9 = &unk_69D41188;
  v10 = 0;
  do
  {
    if ( v10 >= 0x168 )
      break;
    if ( a2 == *v9 && a3 == v9[1] )
      v8 = (char *)v9;
    v10 += 36;
    v9 += 9;
  }
  while ( !v8 );
  if ( !v8 )
    v8 = (char *)&unk_69D41188 + (a3 != 1 ? 0x24 : 0);
  if ( !a5 )
  {
    IUnknown_GetWindow(a6, &phwnd);
    v7 = phwnd;
  }
  LODWORD(v13) = 92;
  pTaskConfig.cbSize = 96;
  memset(&pTaskConfig.hwndParent, 0, v13);
  v11 = (const TASKDIALOG_BUTTON *)*((_DWORD *)v8 + 7);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.hwndParent = v7;
  pTaskConfig.dwFlags = 1;
  if ( a3 == 1 )
  {
    pTaskConfig.dwCommonButtons = 9 - (v11 != 0);
  }
  else if ( v11 )
  {
    pTaskConfig.dwCommonButtons = 0;
  }
  else
  {
    pTaskConfig.dwCommonButtons = 32;
    v11 = 0;
  }
  pTaskConfig.pszMainInstruction = (PCWSTR)*((_DWORD *)v8 + 2);
  pTaskConfig.pszContent = (PCWSTR)*((_DWORD *)v8 + 3);
  pTaskConfig.cButtons = *((_DWORD *)v8 + 8);
  pTaskConfig.pszExpandedInformation = a4;
  pTaskConfig.pszExpandedControlText = (PCWSTR)*((_DWORD *)v8 + 4);
  pTaskConfig.pszCollapsedControlText = (PCWSTR)*((_DWORD *)v8 + 5);
  pTaskConfig.pszFooter = (PCWSTR)*((_DWORD *)v8 + 6);
  pTaskConfig.pszWindowTitle = (PCWSTR)50257;
  pTaskConfig.hMainIcon = (HICON)65530;
  pTaskConfig.pButtons = v11;
  pTaskConfig.nDefaultButton = a3 != 1 ? 0 : 2;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CSecurityZoneChecker::_ZoneDialogCallBack;
  return TaskDialogIndirect(&pTaskConfig, a7, 0, 0);
}
