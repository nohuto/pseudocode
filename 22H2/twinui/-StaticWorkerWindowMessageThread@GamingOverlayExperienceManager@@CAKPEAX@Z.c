/*
 * XREFs of ?StaticWorkerWindowMessageThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x18024AA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

DWORD __fastcall GamingOverlayExperienceManager::StaticWorkerWindowMessageThread(__m128i *a1)
{
  GamingOverlayExperienceManager *v2; // rcx
  __m128i v3; // [rsp+20h] [rbp-38h]
  HWND v4; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a1 )
  {
    v3 = *a1;
    v4 = (HWND)a1[1].m128i_i64[0];
    operator delete(a1);
    return GamingOverlayExperienceManager::WorkerWindowMessageThread(v2, (void *)_mm_srli_si128(v3, 8).m128i_i64[0], v4);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x41D,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return 0;
  }
}
