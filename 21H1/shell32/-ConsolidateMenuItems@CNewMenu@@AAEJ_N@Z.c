/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z @ 0x69C76379
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C780C0 (-QueryContextMenu@CNewMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_99bf768e31ae25134126d989433fadc2___ @ 0x699A38D1 (Windows--Internal--ComTaskPool--QueueTask__lambda_99bf768e31ae25134126d989433fadc2___.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShouldUpdateExtCache@CNewMenu@@AAE_NXZ @ 0x69C78ED9 (-ShouldUpdateExtCache@CNewMenu@@AAE_NXZ.c)
 */

void *__thiscall CNewMenu::ConsolidateMenuItems(HANDLE *this, bool a2)
{
  void *v3; // esi
  wil::details::in1diag3 *v4; // ecx
  void *v5; // eax
  void *v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  const char *v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = 0;
  if ( ResetEvent(this[22]) )
    goto LABEL_3;
  do
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, v4, v7, (unsigned int)v8, v9);
LABEL_3:
    if ( CNewMenu::ShouldUpdateExtCache((CNewMenu *)this) || a2 )
    {
      v5 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_99bf768e31ae25134126d989433fadc2___();
      v3 = v5;
      if ( (int)v5 >= 0 )
        return v3;
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        v5,
        (unsigned int)v7,
        v8,
        (int)v9);
    }
  }
  while ( !SetEvent(this[22]) );
  return v3;
}
