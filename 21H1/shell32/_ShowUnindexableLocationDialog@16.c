/*
 * XREFs of _ShowUnindexableLocationDialog@16 @ 0x69CA5EE9
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __fastcall ShowUnindexableLocationDialog(HWND a1, uintptr_t StackCookie)
{
  BOOL BoolValueFromHKCUHKLM; // eax
  int v4; // esi
  _WORD *v5; // ecx
  int v6; // edx
  __int16 v7; // ax
  __int16 v8; // ax
  __int16 v9; // ax
  __int16 v10; // ax
  __int16 v11; // ax
  enum _SIGDN v12; // ecx
  int CustomMessageForItem; // esi
  size_t v15; // [esp-4h] [ebp-8B4h]
  unsigned int v16; // [esp+0h] [ebp-8B0h]
  unsigned __int16 *v17; // [esp+4h] [ebp-8ACh]
  BOOL StackCookie_4; // [esp+10h] [ebp-8A0h]
  int pnButton; // [esp+14h] [ebp-89Ch] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+18h] [ebp-898h] BYREF
  int v22; // [esp+7Ch] [ebp-834h]
  int v23; // [esp+80h] [ebp-830h]
  int v24; // [esp+84h] [ebp-82Ch]
  _BYTE v25[520]; // [esp+88h] [ebp-828h] BYREF
  WCHAR Buffer[260]; // [esp+290h] [ebp-620h] BYREF
  unsigned __int16 v27[260]; // [esp+498h] [ebp-418h] BYREF
  unsigned __int16 v28[262]; // [esp+6A0h] [ebp-210h] BYREF

  pnButton = StackCookie;
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"AllowNonIndexableLocations",
                            0);
  LODWORD(v15) = 92;
  StackCookie_4 = BoolValueFromHKCUHKLM;
  pTaskConfig.cbSize = 96;
  memset(&pTaskConfig.hwndParent, 0, v15);
  v4 = (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v25;
  switch ( HIDWORD(StackCookie) )
  {
    case 1:
      LoadStringW(g_hinst, 0x877Bu, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34684;
      v5 = v25;
      v6 = 260;
      do
      {
        if ( v6 == -2147483386 )
          break;
        v11 = *(_WORD *)((char *)v5 + v4);
        if ( !v11 )
          break;
        *v5++ = v11;
        --v6;
      }
      while ( v6 );
      break;
    case 2:
      LoadStringW(g_hinst, 0x8785u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34692;
      v5 = v25;
      v6 = 260;
      do
      {
        if ( v6 == -2147483386 )
          break;
        v10 = *(_WORD *)((char *)v5 + v4);
        if ( !v10 )
          break;
        *v5++ = v10;
        --v6;
      }
      while ( v6 );
      break;
    case 3:
      LoadStringW(g_hinst, 0x8787u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34701;
      v5 = v25;
      v6 = 260;
      do
      {
        if ( v6 == -2147483386 )
          break;
        v9 = *(_WORD *)((char *)v5 + v4);
        if ( !v9 )
          break;
        *v5++ = v9;
        --v6;
      }
      while ( v6 );
      break;
    case 4:
      LoadStringW(g_hinst, 0x8787u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34681;
      v5 = v25;
      v6 = 260;
      do
      {
        if ( v6 == -2147483386 )
          break;
        v8 = *(_WORD *)((char *)v5 + v4);
        if ( !v8 )
          break;
        *v5++ = v8;
        --v6;
      }
      while ( v6 );
      break;
    default:
      LoadStringW(g_hinst, 0x8787u, Buffer, 260);
      pTaskConfig.pszMainInstruction = (PCWSTR)34694;
      v5 = v25;
      v6 = 260;
      do
      {
        if ( v6 == -2147483386 )
          break;
        v7 = *(_WORD *)((char *)v5 + v4);
        if ( !v7 )
          break;
        *v5++ = v7;
        --v6;
      }
      while ( v6 );
      break;
  }
  if ( !v6 )
    --v5;
  *v5 = 0;
  StringCchPrintfW((va_list)2, v28, 260, L"<A HREF=\"\">%s</A>", Buffer);
  if ( StackCookie_4 )
  {
    CustomMessageForItem = LoadCustomMessageForItem(
                             (va_list)pnButton,
                             g_hinst,
                             (HINSTANCE)0x80028000,
                             (struct IShellItem *)0x877D,
                             v12,
                             v27,
                             v16,
                             v17);
    if ( CustomMessageForItem >= 0 )
    {
      pTaskConfig.hwndParent = a1;
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.pszContent = v27;
      pTaskConfig.pszFooter = v28;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&pTaskConfig.cxWidth;
      LODWORD(pTaskConfig.lpCallbackData) = v25;
      pTaskConfig.cxWidth = 7;
      v22 = 34686;
      v23 = 6;
      v24 = 34687;
      pTaskConfig.dwFlags = 25;
      pTaskConfig.pszWindowTitle = (PCWSTR)34674;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 7;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
      pnButton = 2;
      CustomMessageForItem = TaskDialogIndirect(&pTaskConfig, &pnButton, 0, 0);
      if ( CustomMessageForItem >= 0 )
      {
        if ( pnButton == 7 )
        {
          return 1;
        }
        else if ( pnButton == 2 )
        {
          return -2147023673;
        }
      }
    }
  }
  else
  {
    CustomMessageForItem = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)pnButton + 20))(
                             *(_DWORD *)(*(_DWORD *)pnButton + 20),
                             pnButton,
                             -2147319808,
                             &pnButton);
    if ( CustomMessageForItem >= 0 )
    {
      CustomMessageForItem = StringCchPrintfW((va_list)2, v27, 260, L"%s\n\n%s", pnButton, v28);
      if ( CustomMessageForItem >= 0 )
      {
        pTaskConfig.hwndParent = a1;
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.pszContent = v27;
        LODWORD(pTaskConfig.lpCallbackData) = v25;
        pTaskConfig.dwFlags = 9;
        pTaskConfig.pszWindowTitle = (PCWSTR)34674;
        pTaskConfig.cButtons = 0;
        pTaskConfig.pButtons = 0;
        pTaskConfig.dwCommonButtons = 32;
        pTaskConfig.hMainIcon = (HICON)65534;
        pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)_ShowUnindexableHelpCallback;
        CustomMessageForItem = TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
        if ( CustomMessageForItem >= 0 )
          CustomMessageForItem = 1;
      }
      CoTaskMemFree((LPVOID)pnButton);
    }
  }
  return CustomMessageForItem;
}
