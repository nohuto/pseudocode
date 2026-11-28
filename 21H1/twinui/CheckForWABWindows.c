/*
 * XREFs of CheckForWABWindows @ 0x10365290
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __userpurge CheckForWABWindows@<eax>(HWND hWnd, LPARAM a2)
{
  unsigned __int8 v2; // bl
  HWND Window; // eax
  HWND Ancestor; // eax
  HWND v5; // eax
  int v6; // eax
  int v8; // [esp+Ch] [ebp-8h] BYREF
  HWND v9; // [esp+10h] [ebp-4h]

  if ( hWnd == *(HWND *)a2 )
    return 0;
  v2 = 1;
  Window = GetWindow(hWnd, 4u);
  Ancestor = GetAncestor(Window, 2u);
  v9 = Ancestor;
  while ( Ancestor != *(HWND *)a2 )
  {
LABEL_6:
    v5 = GetWindow(Ancestor, 4u);
    Ancestor = GetAncestor(v5, 2u);
    v9 = Ancestor;
    if ( !Ancestor )
      return v2;
  }
  if ( (int)CoreQueryWindowService(hWnd, &IID_IWABAccountsSettings, &_GUID_d20b9b1a_d98a_4614_b864_569ab45cb262, &v8) < 0 )
  {
    Ancestor = v9;
    goto LABEL_6;
  }
  v6 = v8;
  v2 = 0;
  *(_DWORD *)(a2 + 4) = hWnd;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v2;
}
