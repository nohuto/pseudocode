/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x180079B94
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x180079B60 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x180128F70 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1801333A8, &Value);
  return v0 != -1073741789 && v0;
}
