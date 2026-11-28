/*
 * XREFs of _SHInitLUAVirtualizationFromActCtx@4 @ 0x69CB9ACB
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     _SHIsCurrentAppElevated@4 @ 0x698FAA79 (_SHIsCurrentAppElevated@4.c)
 *     ?SHGetRunLevelFromActCtx@@YGHPAXPAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x69CB9A78 (-SHGetRunLevelFromActCtx@@YGHPAXPAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 */

BOOL __thiscall SHInitLUAVirtualizationFromActCtx(void *this)
{
  int v2; // esi
  HANDLE TokenHandle; // [esp+8h] [ebp-8h] BYREF
  int TokenInformation; // [esp+Ch] [ebp-4h] BYREF

  TokenHandle = 0;
  TokenInformation = 0;
  v2 = 0;
  if ( (SHIsCurrentAppElevated(&TokenInformation) & 0x80000000) == 0 )
  {
    v2 = 1;
    if ( !TokenInformation )
    {
      SHGetRunLevelFromActCtx(this, &TokenHandle);
      if ( TokenHandle )
      {
        return TokenHandle == HANDLE_FLAG_INHERIT;
      }
      else if ( NtOpenProcessToken((HANDLE)0xFFFFFFFF, 0x80u, &TokenHandle) >= 0 )
      {
        TokenInformation = 1;
        NtSetInformationToken(TokenHandle, TokenVirtualizationEnabled, &TokenInformation, 4u);
        NtClose(TokenHandle);
      }
    }
  }
  return v2;
}
