/*
 * XREFs of CubicInitializeConnection @ 0x1C011663C
 * Callers:
 *     TcpCcmInitialize @ 0x1C011A32C (TcpCcmInitialize.c)
 * Callees:
 *     ChangeHystartState @ 0x1C00034B4 (ChangeHystartState.c)
 */

__int64 __fastcall CubicInitializeConnection(__int64 a1, char a2, char a3, int a4, char a5)
{
  int v7; // eax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  ChangeHystartState(a1, a5 != 0 ? 0 : 2, a2, a3);
  *(_DWORD *)(a1 + 24) = a4;
  *(_WORD *)(a1 + 30) = 0;
  v7 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = -1;
  *(_DWORD *)(a1 + 32) = v7;
  return 0LL;
}
