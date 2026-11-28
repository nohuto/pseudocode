/*
 * XREFs of _lambda_54ea55b06f7fe596eb739e3598ac0933_::operator() @ 0x18000F9F4
 * Callers:
 *     ReadStateAtomValue @ 0x18000D780 (ReadStateAtomValue.c)
 * Callees:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18000D848 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_54ea55b06f7fe596eb739e3598ac0933_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // r10
  enum tag_STATE_VALUE_TYPE *v3; // r8
  unsigned int *v4; // rcx
  unsigned __int8 *v5; // r9
  __int64 result; // rax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_RTL_SRWLOCK ***)a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1733LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8,
      v10);
    return v8;
  }
  v3 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v3 )
  {
    v8 = -2147024809;
    v9 = 1734LL;
    goto LABEL_15;
  }
  v4 = **(unsigned int ***)(a1 + 16);
  if ( !v4 )
  {
    v8 = -2147024809;
    v9 = 1735LL;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v8 = -2147024809;
    v9 = 1736LL;
    goto LABEL_15;
  }
  v5 = **(unsigned __int8 ***)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v8 = -2147024809;
    v9 = 1737LL;
    goto LABEL_15;
  }
  result = StateAtom::ReadSettingFromAtom(v2, **(const unsigned __int16 ***)(a1 + 32), v3, v5, v4);
  v7 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6D2,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)result,
        (int)"ReadSettingFromAtom %ws",
        **(const char ***)(a1 + 32));
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
