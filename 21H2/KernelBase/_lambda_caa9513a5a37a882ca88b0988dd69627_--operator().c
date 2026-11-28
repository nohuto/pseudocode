/*
 * XREFs of _lambda_caa9513a5a37a882ca88b0988dd69627_::operator() @ 0x180104538
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180105448 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000CFF4 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C438 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x180072800 (FreeEnvironmentStringsW.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180111254 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_caa9513a5a37a882ca88b0988dd69627_::operator()(__int64 a1)
{
  int *v1; // rax
  int StateFolder; // eax
  unsigned int v4; // ebx
  unsigned __int16 *Heap; // rbx
  int v7; // edi
  __int64 v8; // rdx
  const char *v9; // rax
  unsigned int v10; // eax
  char *v11; // [rsp+28h] [rbp-40h]
  char *v12; // [rsp+28h] [rbp-40h]
  int (*v13)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-38h]
  unsigned int v14; // [rsp+30h] [rbp-38h]
  int (*v15)(void *, void *); // [rsp+38h] [rbp-30h]
  _QWORD v16[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 8);
  v18 = 0;
  StateFolder = StateSpace::GetStateFolder(*(StateSpace **)a1, *v1, 0LL, &v18);
  v4 = StateFolder;
  if ( StateFolder != -2147024774 )
  {
    if ( StateFolder < 0 )
    {
      LODWORD(v11) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x285,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateFolder,
        (__int64)"GetStateFolder %u",
        v11);
    }
    return v4;
  }
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v18);
  if ( Heap )
  {
    v7 = StateSpace::GetStateFolder(*(StateSpace **)a1, **(_DWORD **)(a1 + 8), Heap, &v18);
    if ( v7 >= 0 )
    {
      v16[2] = 0LL;
      v16[0] = DeleteFileW;
      v16[1] = &LogResetError;
      v10 = Common::WalkDirectoryTree(
              (Common *)Heap,
              (const unsigned __int16 *)0x41,
              (unsigned int)&anonymous_namespace_::Remover::VisitorCallback,
              (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v16,
              &anonymous_namespace_::Remover::FindFirstFileW,
              (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))v11,
              v13,
              v15);
      if ( v10 )
      {
        LODWORD(v12) = **(_DWORD **)(a1 + 8);
        v7 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x291,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v10,
               (__int64)"RemoveDirectoryTree %u path %ws",
               v12,
               Heap);
      }
      else
      {
        v7 = 0;
      }
      goto LABEL_13;
    }
    v14 = v18;
    v8 = 653LL;
    LODWORD(v11) = **(_DWORD **)(a1 + 8);
    v9 = "GetStateFolder %u size %u";
  }
  else
  {
    v7 = -2147024882;
    v14 = v18;
    v8 = 650LL;
    LODWORD(v11) = **(_DWORD **)(a1 + 8);
    v9 = "RtlAllocateHeap %u size %u";
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v7,
    (__int64)v9,
    v11,
    v14);
LABEL_13:
  if ( Heap )
    FreeEnvironmentStringsW(Heap);
  return (unsigned int)v7;
}
