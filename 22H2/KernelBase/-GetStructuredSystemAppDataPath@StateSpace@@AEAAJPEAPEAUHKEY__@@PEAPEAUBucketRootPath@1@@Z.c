/*
 * XREFs of ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000A9E4
 * Callers:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000AAC4 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18007A818 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180104984 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     _lambda_f46cf218f6db0a6b0dfa4589ae179672_::operator() @ 0x18000AB94 (_lambda_f46cf218f6db0a6b0dfa4589ae179672_--operator().c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x1800727F0 (FreeEnvironmentStringsW.c)
 */

__int64 __fastcall StateSpace::GetStructuredSystemAppDataPath(
        StateSpace *this,
        HKEY *a2,
        struct StateSpace::BucketRootPath **a3)
{
  struct StateSpace::BucketRootPath *v3; // rbx
  unsigned __int64 v7; // r8
  WCHAR *Heap; // rax
  int v9; // eax
  unsigned int v10; // edi
  WCHAR *v11; // rcx
  __int64 result; // rax
  char *v13; // [rsp+28h] [rbp-28h]
  _QWORD v14[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  WCHAR *v16; // [rsp+80h] [rbp+30h] BYREF
  char *v17; // [rsp+98h] [rbp+48h] BYREF

  v3 = (StateSpace *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    *a2 = HKEY_USERS;
    result = 0LL;
    *a3 = v3;
  }
  else
  {
    v7 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
    v17 = (char *)(v7 + 98);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 198);
    v14[1] = this;
    v16 = Heap;
    v14[0] = &v16;
    v14[2] = &v17;
    v9 = lambda_f46cf218f6db0a6b0dfa4589ae179672_::operator()(v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      LODWORD(v13) = (_DWORD)v17;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x605,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9,
        (int)"Size %u",
        v13);
      v11 = v16;
    }
    else
    {
      v11 = 0LL;
      *(_QWORD *)v3 = v16;
      v10 = 0;
      *((_DWORD *)this + 16) = (_DWORD)v17;
      *a2 = HKEY_USERS;
      *a3 = v3;
      v16 = 0LL;
    }
    if ( v11 )
      FreeEnvironmentStringsW(v11);
    return v10;
  }
  return result;
}
