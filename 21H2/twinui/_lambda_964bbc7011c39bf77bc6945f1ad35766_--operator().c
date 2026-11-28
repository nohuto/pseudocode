/*
 * XREFs of _lambda_964bbc7011c39bf77bc6945f1ad35766_::operator() @ 0x1800CA238
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_964bbc7011c39bf77bc6945f1ad35766___::Run @ 0x1800CA680 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_964bbc7011c39bf77bc6945f1ad35766___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x180186F88 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802E2A08 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_964bbc7011c39bf77bc6945f1ad35766_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFE8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LegacyStickyNotesResourcesCopied",
         v3 != 0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFEB,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 264LL), 0);
}
