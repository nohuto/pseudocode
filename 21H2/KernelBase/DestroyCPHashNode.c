/*
 * XREFs of DestroyCPHashNode @ 0x1800F2F1C
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x18004AC08 (SetupAnsiOemCodeHashNodes.c)
 *     DestroyCodePageHashTable @ 0x1800F2F5C (DestroyCodePageHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800F67E0 (NlsDestroyAnsiOemCodeHashNodes.c)
 * Callees:
 *     FreeLibrary @ 0x1800232C0 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[8];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
