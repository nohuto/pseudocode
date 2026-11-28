/*
 * XREFs of ?SHGetRunLevelFromActCtx@@YGHPAXPAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x69CB9A78
 * Callers:
 *     ?_GetRunLevelForCPL@@YG?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z @ 0x69A7F339 (-_GetRunLevelForCPL@@YG-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z.c)
 *     _SHInitLUAVirtualizationFromActCtx@4 @ 0x69CB9ACB (_SHInitLUAVirtualizationFromActCtx@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHGetRunLevelFromActCtx(void *a1, _DWORD *a2)
{
  int v3; // esi
  SIZE_T *v5; // [esp+0h] [ebp-18h]
  _BYTE pvBuffer[4]; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch]

  v3 = 0;
  *a2 = 0;
  if ( a1 && a1 != (void *)-1 && QueryActCtxW(0x80000000, a1, 0, 5u, pvBuffer, 0xCuLL, v5) )
  {
    v3 = 1;
    *a2 = v7;
  }
  return v3;
}
