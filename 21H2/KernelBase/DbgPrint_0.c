/*
 * XREFs of DbgPrint_0 @ 0x18008F1D4
 * Callers:
 *     CreateRemoteThreadEx @ 0x180024DD0 (CreateRemoteThreadEx.c)
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 *     _invalid_parameter @ 0x18008F080 (_invalid_parameter.c)
 *     QueueUserAPC2 @ 0x1800B3D70 (QueueUserAPC2.c)
 *     UnhandledExceptionFilter @ 0x18012C810 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
