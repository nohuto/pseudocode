/*
 * XREFs of ??R_lambda_f76f09cf0be51a1c693648f214e483ae_@@QEBAJXZ @ 0x1800D2180
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D2170 (-Run@-$CTaskWrapper@V_lambda_f76f09cf0be51a1c693648f214e483ae_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18005AFEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_f76f09cf0be51a1c693648f214e483ae_::operator()(StateRepoNewMenuCache **a1, bool a2)
{
  StateRepoNewMenuCache *v2; // rbx
  int v3; // eax
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  v8[0] = retaddr;
  v8[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v8[2] = "StateRepoNewMenuCache_RebuildCache";
  v9 = 116;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, a2);
  v3 = StateRepoNewMenuCache::RebuildCacheWorker(v2);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (int)v6,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v8,
      *(const struct DiagnosticsInfo **)v6);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return (unsigned int)v4;
}
