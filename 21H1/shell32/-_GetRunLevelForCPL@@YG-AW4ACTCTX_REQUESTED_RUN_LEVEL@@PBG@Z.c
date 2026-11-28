/*
 * XREFs of ?_GetRunLevelForCPL@@YG?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z @ 0x69A7F339
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     ?_InitActCtxForCplModule@@YGPAXPBG@Z @ 0x69A7F4C9 (-_InitActCtxForCplModule@@YGPAXPBG@Z.c)
 *     ?SHGetRunLevelFromActCtx@@YGHPAXPAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x69CB9A78 (-SHGetRunLevelFromActCtx@@YGHPAXPAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 */

enum ACTCTX_REQUESTED_RUN_LEVEL __stdcall _GetRunLevelForCPL()
{
  void *inited; // edi
  const unsigned __int16 *v2; // [esp+0h] [ebp-10h]
  void *v3; // [esp+0h] [ebp-10h]
  enum ACTCTX_REQUESTED_RUN_LEVEL *v4; // [esp+4h] [ebp-Ch]

  inited = _InitActCtxForCplModule(v2);
  if ( inited != (void *)-1 )
  {
    SHGetRunLevelFromActCtx(v3, v4);
    ReleaseActCtx(inited);
  }
  return 0;
}
