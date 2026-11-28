/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x102E1790
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z @ 0x102E0B19 (-GatherData@MinNoteHeightHack@NotesManager@@AAEJABUtagRECT@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102FB40B (-_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

int __fastcall anonymous_namespace_::GetMinimumSizeInEffectivePixels(int a1, _DWORD *a2)
{
  int v3; // ebx
  HWND v4; // eax
  HWND v5; // edi
  HANDLE v7; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  HANDLE PropW; // [esp+Ch] [ebp-4h]
  int retaddr; // [esp+14h] [ebp+4h]

  v3 = -2147467259;
  *a2 = 0;
  a2[1] = 0;
  v4 = (HWND)anonymous_namespace_::WindowFromViewWrapper();
  v5 = v4;
  if ( v4 )
  {
    PropW = GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.X");
    v7 = GetPropW(v5, L"Windows.ApplicationView.PreferredMinSize.Y");
    if ( (int)PropW > 0 && (int)v7 > 0 )
    {
      *a2 = PropW;
      v3 = 0;
      a2[1] = v7;
    }
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      533,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v8,
      v9,
      v10);
    return -2147418113;
  }
}
