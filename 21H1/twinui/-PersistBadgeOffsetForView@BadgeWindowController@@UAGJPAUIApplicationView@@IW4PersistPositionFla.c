/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowController@@UAGJPAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x1023E050
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z @ 0x1023D7A0 (-OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UAGJI@Z @ 0x1023DA00 (-OnKeyDown@BadgeWindowController@@UAGJI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall BadgeWindowController::PersistBadgeOffsetForView(int a1, int a2, int a3, int a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, int, int, int); // ecx
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(**(_DWORD **)(a1 + 32) + 12);
  v5 = (void *)v4(v4, *(_DWORD *)(a1 + 32), a2, a3, a4);
  v6 = v5;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      310,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v5,
      v8,
      v9,
      savedregs);
  return v6;
}
