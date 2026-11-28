/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C012E8D0
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C014D0A8 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C014D1C0 (WfpRegOpenKey.c)
 */

__int64 WfpAleGetRegistryConfig()
{
  __int64 v0; // rbx
  HANDLE Handle; // [rsp+58h] [rbp+30h] BYREF

  Handle = 0LL;
  v0 = WfpRegOpenKey(&Handle);
  if ( Handle )
    ZwClose(Handle);
  if ( v0 )
    WfpReportError(v0, (int)"WfpAleGetRegistryConfig");
  return v0;
}
