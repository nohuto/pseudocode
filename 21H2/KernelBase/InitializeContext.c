/*
 * XREFs of InitializeContext @ 0x1800E6AC0
 * Callers:
 *     <none>
 * Callees:
 *     InitializeContext2 @ 0x1800E6B20 (InitializeContext2.c)
 */

BOOL __stdcall InitializeContext(PVOID Buffer, DWORD ContextFlags, PCONTEXT *Context, PDWORD ContextLength)
{
  ULONG64 XStateCompactionMask; // rax

  XStateCompactionMask = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  return InitializeContext2(Buffer, ContextFlags, Context, ContextLength, XStateCompactionMask);
}
