/*
 * XREFs of _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x18009BA40
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180028F98 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x180184B6C (wil--details--ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___--_ScopeExitFn__lambda_23a5.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18002D070 (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x18009BAC0 (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

char __fastcall lambda_23a572c42b45e88e6d7572711ee448ed_::operator()(__int64 a1)
{
  int *v2; // rdi
  IsGameManager *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  bool v9[4]; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+34h] [rbp-15h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  int *v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]
  bool *v19; // [rsp+80h] [rbp+37h]
  int v20; // [rsp+88h] [rbp+3Fh]
  int v21; // [rsp+8Ch] [rbp+43h]

  v9[0] = 0;
  IsGameManager::EvaluateUseExperimentalKGL(*(IsGameManager **)a1, v9);
  v2 = *(int **)(a1 + 8);
  v3 = *(IsGameManager **)a1;
  v5 = wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
         v4,
         _lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v21 = 0;
      v18 = 0;
      v15 = 0;
      v10 = *v2;
      v11 = *((_DWORD *)v3 + 11);
      v19 = v9;
      v16 = &v10;
      v13 = &v11;
      v17 = 4;
      v14 = 4;
      v20 = 1;
      LOBYTE(v5) = tlgWriteTransfer_EventWriteTransfer(
                     v7,
                     (unsigned __int8 *)dword_1804E1F9B,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return v5;
}
