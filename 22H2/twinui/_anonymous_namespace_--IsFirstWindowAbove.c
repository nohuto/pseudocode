/*
 * XREFs of _anonymous_namespace_::IsFirstWindowAbove @ 0x1802CC934
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E87E0 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::IsFirstWindowAbove(HWND a1, HWND a2, _BYTE *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0;
  if ( IsWindow(a1) && IsWindow(a2) )
  {
    v10 = 0;
    lParam[0] = (LPARAM)a1;
    lParam[1] = (LPARAM)a2;
    EnumWindows((WNDENUMPROC)lambda_0047850aea42ac0a9b10354e163679f9_::_lambda_invoker_cdecl_, (LPARAM)lParam);
    if ( HIBYTE(v10) )
    {
      *a3 = v10;
      return 0LL;
    }
    v6 = -2147418113;
    v7 = 1605LL;
  }
  else
  {
    v6 = -2147024809;
    v7 = 1575LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v6);
  return v6;
}
