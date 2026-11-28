/*
 * XREFs of OlmRssSetInterface @ 0x1C00A54F0
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00A552C (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall OlmRssSetInterface(_QWORD *a1, int a2, int a3, int a4, __int64 a5, int a6)
{
  return InetSetInterfacePropertyAf(*a1, a1[1], a2, a3, a4, a5, a6);
}
