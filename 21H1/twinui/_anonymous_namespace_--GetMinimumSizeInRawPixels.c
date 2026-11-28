/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x102E1802
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z @ 0x102E0B19 (-GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x102E1952 (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

int __fastcall anonymous_namespace_::GetMinimumSizeInRawPixels(int a1, int *a2)
{
  HWND v3; // eax
  HWND v4; // esi
  int ScaleFactorForWindow; // esi
  int v6; // edx
  HANDLE v7; // eax
  HANDLE v8; // ebx
  int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  int v14; // [esp+10h] [ebp-8h] BYREF
  int PropW; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  *a2 = 0;
  a2[1] = 0;
  v3 = (HWND)anonymous_namespace_::WindowFromViewWrapper();
  v4 = v3;
  if ( v3 )
  {
    PropW = (int)GetPropW(v3, L"Windows.ApplicationView.PreferredMinSize.X");
    v7 = GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.Y");
    v8 = v7;
    if ( PropW <= 0 || (int)v7 <= 0 )
    {
      ScaleFactorForWindow = -2147467259;
      v6 = 556;
    }
    else
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(v4, &v14);
      if ( ScaleFactorForWindow >= 0 )
      {
        v9 = (int)v8 * v14 / 100;
        *a2 = PropW * v14 / 100;
        a2[1] = v9;
        return 0;
      }
      v6 = 559;
    }
  }
  else
  {
    ScaleFactorForWindow = -2147418113;
    v6 = 551;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)ScaleFactorForWindow,
    v11,
    v12,
    v13);
  return ScaleFactorForWindow;
}
