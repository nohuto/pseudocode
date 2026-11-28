/*
 * XREFs of _lambda_0151405883d0c4f30d21294d25d3ebbf_::operator() @ 0x101449C3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0151405883d0c4f30d21294d25d3ebbf___::Run @ 0x10145380 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0151405883d0c4f30d21294d25d3ebbf___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x101E0187 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CGJXZ @ 0x102F104A (-_CopyLegacyResources@NotesManager@@CGJXZ.c)
 */

void __thiscall lambda_0151405883d0c4f30d21294d25d3ebbf_::operator()(void *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-Ch]
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v2 = (void *)NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2,
      (unsigned int)v5,
      v7,
      v9);
  v4 = (void *)SHRegSetDWORD((HKEY)&stru_100438D8, v3 != 0, v5, (unsigned int)v7);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v6,
      v8,
      v9);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_DWORD *)this + 136), 0);
}
