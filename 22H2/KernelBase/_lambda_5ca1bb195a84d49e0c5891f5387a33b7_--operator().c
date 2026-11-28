/*
 * XREFs of _lambda_5ca1bb195a84d49e0c5891f5387a33b7_::operator() @ 0x180010194
 * Callers:
 *     CreateStateSubcontainer @ 0x1800111D0 (CreateStateSubcontainer.c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180010234 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_5ca1bb195a84d49e0c5891f5387a33b7_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rdx
  __int64 *v4; // r8
  int v5; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v7 = -2147024890;
    v8 = 1277LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7,
      v9);
    return v7;
  }
  v3 = a1[1];
  if ( !*v3 )
  {
    v7 = -2147024809;
    v8 = 1278LL;
    goto LABEL_11;
  }
  if ( !*(_WORD *)*v3 )
  {
    v7 = -2147024735;
    v8 = 1279LL;
    goto LABEL_11;
  }
  v4 = a1[2];
  if ( (unsigned int)(*(_DWORD *)v4 - 1) > 1 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x501,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsCreateDispositionInRange",
      v10);
    return v7;
  }
  v12 = 0LL;
  v5 = StateContainer::Create(v2, *v3, *(unsigned int *)v4, &v12);
  result = 2147946712LL;
  if ( v5 != -2147020584 )
  {
    if ( v5 >= 0 )
    {
      *a1[3] = v12;
      return 0LL;
    }
LABEL_16:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x50D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      (int)"Create",
      v10);
    return (unsigned int)v5;
  }
  if ( *(_DWORD *)a1[2] != 2 )
    goto LABEL_16;
  return result;
}
