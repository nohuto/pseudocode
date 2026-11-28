/*
 * XREFs of sub_1804F3890 @ 0x1804F3890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F3890(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, _QWORD *a6, int a7)
{
  if ( !a7 && a3 == 2 )
  {
    ConnectToConnectionPoint(0LL, &riidEvent, 0, *(IUnknown **)(a1 + 128), (DWORD *)(a1 + 136), 0LL);
    *a6 = 0LL;
  }
  return 0LL;
}
