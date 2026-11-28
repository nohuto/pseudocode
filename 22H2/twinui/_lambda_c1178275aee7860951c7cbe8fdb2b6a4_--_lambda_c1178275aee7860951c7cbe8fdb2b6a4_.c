/*
 * XREFs of _lambda_c1178275aee7860951c7cbe8fdb2b6a4_::_lambda_c1178275aee7860951c7cbe8fdb2b6a4_ @ 0x1802201D0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___ @ 0x18021FF7C (Windows--Internal--ComTaskPool--QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___.c)
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18022026C (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_T.c)
 */

struct wil::details::IFailureCallback *__fastcall lambda_c1178275aee7860951c7cbe8fdb2b6a4_::_lambda_c1178275aee7860951c7cbe8fdb2b6a4_(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  _OWORD *v5; // rbx
  _OWORD *v6; // rax
  __int128 v7; // xmm1

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(a1);
  v4 = 8LL;
  *(_QWORD *)a1 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v5 = (_OWORD *)(a2 + 312);
  v6 = (_OWORD *)((char *)a1 + 312);
  do
  {
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    v6[5] = v5[5];
    v6[6] = v5[6];
    v6 += 8;
    v7 = v5[7];
    v5 += 8;
    *(v6 - 1) = v7;
    --v4;
  }
  while ( v4 );
  return a1;
}
