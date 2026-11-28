/*
 * XREFs of ?_IsMDAWindow@CWindowData@AsyncWindowOperation@Internal@Windows@@CG_NPAUHWND__@@@Z @ 0x103B3CB4
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0C40 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall Windows::Internal::AsyncWindowOperation::CWindowData::_IsMDAWindow(HWND this)
{
  char v1; // bl
  HWND Ancestor; // eax
  WCHAR ClassName[24]; // [esp+4h] [ebp-34h] BYREF

  v1 = 0;
  Ancestor = GetAncestor(this, 1u);
  if ( GetClassNameW(Ancestor, ClassName, 24) > 0 )
    return CompareStringOrdinal(ClassName, -1, L"ApplicationFrameWindow", -1, 1) == 2;
  return v1;
}
