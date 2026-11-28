/*
 * XREFs of ?ShowHelp@CRegTreeOptions@@UAGJPAU_TREEITEM@@K@Z @ 0x69B9C580
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CRegTreeOptions::ShowHelp(CRegTreeOptions *this, struct _TREEITEM *a2, UINT uCommand)
{
  void *v3; // eax
  PWSTR v4; // edi
  HWND v6; // [esp-10h] [ebp-278h]
  WPARAM v7; // [esp-8h] [ebp-270h]
  ULONG_PTR v8; // [esp-4h] [ebp-26Ch]
  LPARAM v9; // [esp+0h] [ebp-268h]
  _DWORD v10[10]; // [esp+Ch] [ebp-25Ch] BYREF
  DWORD pcbData; // [esp+34h] [ebp-234h] BYREF
  _DWORD dwData[4]; // [esp+38h] [ebp-230h] BYREF
  WCHAR pvData[270]; // [esp+48h] [ebp-220h] BYREF

  v10[0] = 20;
  v10[1] = a2;
  if ( !a2 )
    return -2147467259;
  HIDWORD(v7) = v10;
  LODWORD(v7) = 0;
  if ( !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 4), 0x113Eu, v7, v9) )
    return -2147467259;
  v3 = *(void **)v10[9];
  pcbData = 540;
  if ( SHRegQueryUSValueW(v3, L"HelpID", 0, pvData, &pcbData, 0, 0, 0) )
    return -2147467259;
  v4 = StrChrW(pvData, 0x23u);
  if ( !v4 )
    return -2147467259;
  *v4 = 0;
  dwData[0] = GetDlgCtrlID(*((HWND *)this + 4));
  dwData[1] = StrToIntW(v4 + 1);
  LODWORD(v8) = dwData;
  dwData[2] = 0;
  v6 = (HWND)*((_DWORD *)this + 4);
  dwData[3] = 0;
  WinHelpW(v6, pvData, uCommand, v8);
  return 0;
}
