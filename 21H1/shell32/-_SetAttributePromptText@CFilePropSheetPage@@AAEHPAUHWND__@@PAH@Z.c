/*
 * XREFs of ?_SetAttributePromptText@CFilePropSheetPage@@AAEHPAUHWND__@@PAH@Z @ 0x69B809AB
 * Callers:
 *     ?_OnInitRecursivePrompt@CFilePropSheetPage@@AAEXPAUHWND__@@@Z @ 0x69B807B8 (-_OnInitRecursivePrompt@CFilePropSheetPage@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFilePropSheetPage::_SetAttributePromptText(CFilePropSheetPage *this, HWND hDlg, int *a3)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v11; // eax
  unsigned int v12; // [esp+0h] [ebp-420h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-41Ch]
  char v14[4]; // [esp+8h] [ebp-418h] BYREF
  WCHAR String[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+214h] [ebp-20Ch] BYREF

  String[0] = 0;
  v4 = *((_DWORD *)this + 327);
  if ( *((_DWORD *)this + 320) != v4 )
  {
    if ( v4 )
      LoadStringW(g_hinst, 0x7110u, Buffer, 260);
    else
      LoadStringW(g_hinst, 0x7111u, Buffer, 260);
    StringCchCatW(260, String, Buffer, v12, v13);
    *a3 = 1;
  }
  v5 = *((_DWORD *)this + 328);
  if ( *((_DWORD *)this + 321) != v5 )
  {
    LoadStringW(g_hinst, 28947 - (v5 != 0), Buffer, 260);
    StringCchCatW(260, String, Buffer, v12, v13);
    *a3 = 0;
  }
  v6 = *((_DWORD *)this + 329);
  if ( *((_DWORD *)this + 322) != v6 )
  {
    LoadStringW(g_hinst, 28949 - (v6 != 0), Buffer, 260);
    StringCchCatW(260, String, Buffer, v12, v13);
    *a3 = 0;
  }
  v7 = *((_DWORD *)this + 330);
  if ( *((_DWORD *)this + 323) != v7 )
  {
    LoadStringW(g_hinst, 28951 - (v7 != 0), Buffer, 260);
    StringCchCatW(260, String, Buffer, v12, v13);
    *a3 = 0;
  }
  v8 = *((_DWORD *)this + 331);
  if ( *((_DWORD *)this + 324) != v8 )
  {
    LoadStringW(g_hinst, 28953 - (v8 != 0), Buffer, 260);
    StringCchCatW(260, String, Buffer, v12, v13);
    *a3 = 0;
  }
  v9 = *((_DWORD *)this + 332);
  if ( *((_DWORD *)this + 325) != v9 )
  {
    LoadStringW(g_hinst, 28955 - (v9 != 0), Buffer, 260);
    StringCchCatW(260, String, Buffer, v12, v13);
    *a3 = 0;
  }
  if ( !String[0] )
    return 0;
  v11 = lstrlenW(String);
  if ( v11 >= 3 )
    StringCchCopyW(262 - v11, &v14[2 * v11], (unsigned __int16 *)&dword_6987CB58, v12, v13);
  SetDlgItemTextW(hDlg, 13162, String);
  return 1;
}
