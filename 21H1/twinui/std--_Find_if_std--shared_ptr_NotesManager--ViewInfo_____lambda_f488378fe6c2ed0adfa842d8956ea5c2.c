/*
 * XREFs of std::_Find_if_std::shared_ptr_NotesManager::ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2___ @ 0x102DD025
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z @ 0x102F7996 (-_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::MatchesWindow @ 0x102E2C95 (_anonymous_namespace_--MatchesWindow.c)
 */

int __fastcall std::_Find_if_std::shared_ptr_NotesManager::ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2___(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int v6; // eax
  unsigned __int8 v8; // [esp+Bh] [ebp-1h] BYREF

  while ( a1 != a2 )
  {
    v8 = 0;
    ++*a4;
    v6 = anonymous_namespace_::MatchesWindow(a3, &v8);
    if ( (v8 & (unsigned __int8)-(v6 == 0)) != 0 )
      break;
    a1 += 8;
  }
  return a1;
}
