/*
 * XREFs of WPP_SF_SS @ 0x1801C31E4
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1801EBEC8 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const WCHAR *a4, const WCHAR *a5)
{
  __int64 v5; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rax

  v5 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
  }
  v10 = L"NULL";
  v11 = L"NULL";
  if ( a5 )
    v11 = a5;
  if ( a4 )
    v10 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_9a566b78bbcc3b5cfa88dd8049b8cc1c_Traceguids,
           0x10u,
           v10,
           v7,
           v11,
           v9,
           0LL);
}
