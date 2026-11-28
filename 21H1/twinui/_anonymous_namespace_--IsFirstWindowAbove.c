/*
 * XREFs of _anonymous_namespace_::IsFirstWindowAbove @ 0x102E23B9
 * Callers:
 *     ?_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F9347 (-_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall anonymous_namespace_::IsFirstWindowAbove(HWND hWnd, HWND a2, _BYTE *a3)
{
  int v5; // esi
  int v6; // edx
  LPARAM v8; // [esp-4h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  LPARAM lParam; // [esp+Ch] [ebp-Ch] BYREF
  __int16 v12; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  *a3 = 0;
  if ( IsWindow(hWnd) && IsWindow(a2) )
  {
    LODWORD(lParam) = hWnd;
    LODWORD(v8) = &lParam;
    HIDWORD(lParam) = a2;
    v12 = 0;
    EnumWindows((WNDENUMPROC)lambda_f0aea63f15ce7a91371c207b03ff3454_::_lambda_invoker_stdcall_, v8);
    if ( HIBYTE(v12) )
    {
      *a3 = v12;
      return 0;
    }
    v5 = -2147418113;
    v6 = 1595;
  }
  else
  {
    v5 = -2147024809;
    v6 = 1565;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)v5,
    HIDWORD(v8),
    v9,
    v10);
  return v5;
}
