/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x1804E47E4
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804E6FB0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804EB504 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800D6480 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D64A4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f114903765e9a180c2115f9848342915___ @ 0x1804E3DB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_f114903765e9a180c2115f9848342915___.c)
 *     ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x1804E7FB8 (-ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ.c)
 */

__int64 __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  char v3; // si
  unsigned int v4; // ebx
  void *v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char)a2;
  v4 = 0;
  wil::details::ResetEvent(this[19], a2);
  if ( !CNewMenu::ShouldUpdateExtCache((CNewMenu *)this) && !v3 )
    goto LABEL_5;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_f114903765e9a180c2115f9848342915___();
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1834LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    wil::details::SetEvent(this[19], v5);
  }
  return v4;
}
