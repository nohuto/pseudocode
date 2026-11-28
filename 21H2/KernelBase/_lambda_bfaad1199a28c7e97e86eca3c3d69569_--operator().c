/*
 * XREFs of _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x180105CC4
 * Callers:
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x180105988 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     CreateStateContainer @ 0x18000D0D0 (CreateStateContainer.c)
 *     CloseStateContainer @ 0x1800123C0 (CloseStateContainer.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18003C438 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180100BE8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1801063C0 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator()(__int64 a1)
{
  void *StateContainer; // rbx
  _DWORD *v3; // r8
  unsigned int LastErrorMsg; // eax
  unsigned int v5; // eax
  _DWORD *v6; // r9
  unsigned int v7; // edi
  char *v9; // [rsp+20h] [rbp-38h]
  char *v10; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  StateContainer = (void *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  if ( !StateContainer )
  {
    v3 = *(_DWORD **)(a1 + 8);
    LODWORD(v9) = v3[1];
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x65,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     "CreateStateContainer %u:%u %u:%u",
                     v9,
                     *v3,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
LABEL_5:
    v7 = LastErrorMsg;
    goto LABEL_7;
  }
  v5 = WalkStructuredState::Walk(
         StateContainer,
         *(const struct _FILETIME **)(a1 + 8),
         *(const struct _FILETIME **)(a1 + 16),
         *(const struct _FILETIME **)(a1 + 24));
  if ( v5 )
  {
    v6 = *(_DWORD **)(a1 + 8);
    LODWORD(v10) = v6[1];
    LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                     retaddr,
                     (void *)0x68,
                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                     (const char *)v5,
                     (__int64)"Walk %u:%u %u:%u",
                     v10,
                     *v6,
                     *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
                     **(_DWORD **)(a1 + 16));
    goto LABEL_5;
  }
  v7 = 0;
LABEL_7:
  if ( StateContainer )
    CloseStateContainer((HKEY *)StateContainer);
  return v7;
}
