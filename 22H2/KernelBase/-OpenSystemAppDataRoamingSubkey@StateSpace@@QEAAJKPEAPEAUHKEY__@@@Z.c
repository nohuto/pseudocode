/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18007A818
 * Callers:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007A730 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18007A75C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180102B88 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1801034F0 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x180103F5C (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000A9E4 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     FreeEnvironmentStringsW @ 0x1800727F0 (FreeEnvironmentStringsW.c)
 *     _lambda_c6309a0ff8489f6b0e671ca83e933343_::operator() @ 0x18007A914 (_lambda_c6309a0ff8489f6b0e671ca83e933343_--operator().c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, int a2, HKEY *a3)
{
  int StructuredSystemAppDataPath; // ebx
  __int64 v5; // r8
  HKEY v6; // rax
  __int64 v8; // rdx
  const char *v9; // rax
  char *v10; // [rsp+28h] [rbp-58h]
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  struct StateSpace::BucketRootPath *v12; // [rsp+38h] [rbp-48h] BYREF
  HKEY v13; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[7]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v16; // [rsp+A8h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+30h] BYREF
  LPWCH penv; // [rsp+B8h] [rbp+38h] BYREF

  v16 = a2;
  v13 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v13, &v12);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4D6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (__int64)"GetStructuredSystemAppDataPath",
      v10);
    goto LABEL_7;
  }
  v5 = *((unsigned int *)v12 + 2);
  v11 = v5 + 5;
  penv = (LPWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5 + 10);
  if ( penv )
  {
    v14[0] = &penv;
    v14[1] = &v11;
    v14[2] = &v12;
    v14[3] = &v13;
    v14[4] = &v16;
    v14[5] = &hKey;
    StructuredSystemAppDataPath = lambda_c6309a0ff8489f6b0e671ca83e933343_::operator()(v14);
    if ( StructuredSystemAppDataPath >= 0 )
    {
      v6 = hKey;
      hKey = 0LL;
      StructuredSystemAppDataPath = 0;
      *a3 = v6;
      goto LABEL_5;
    }
    v8 = 1266LL;
    v10 = (char *)penv;
    v9 = "Key %ws";
  }
  else
  {
    StructuredSystemAppDataPath = -2147024882;
    LODWORD(v10) = v11;
    v8 = 1246LL;
    v9 = "RtlAllocateHeap %u";
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StructuredSystemAppDataPath,
    (__int64)v9,
    v10);
LABEL_5:
  if ( penv )
    FreeEnvironmentStringsW(penv);
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)StructuredSystemAppDataPath;
}
