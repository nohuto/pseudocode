/*
 * XREFs of _lambda_a2f511aea35bb1ad2b20c57546facd54_::operator() @ 0x6999AB6F
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE@XZ @ 0x6994E215 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAE@XZ.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SG?AV01@XZ @ 0x69953789 (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SG-AV01@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__usercall lambda_a2f511aea35bb1ad2b20c57546facd54_::operator()@<eax>(int a1@<ecx>, int a2@<ebx>)
{
  int v2; // ebp
  void *updated; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-E0h]
  const char *v8; // [esp+4h] [ebp-DCh]
  int v9; // [esp+8h] [ebp-D8h]
  _BYTE v10[204]; // [esp+10h] [ebp-D0h] BYREF
  int v11; // [esp+DCh] [ebp-4h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v10);
  v11 = 0;
  updated = IconLayoutEngine::UpdateIconGridSize(
              (const struct WorkAreaWithDPI **)(*(_DWORD *)a1 + 112),
              a2,
              v2,
              (int)v10,
              0,
              0,
              *(_DWORD *)a1 + 112);
  v5 = updated;
  if ( (int)updated >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", updated, v7, v8, v9);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v10);
  return v5;
}
