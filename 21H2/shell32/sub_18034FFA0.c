/*
 * XREFs of sub_18034FFA0 @ 0x18034FFA0
 * Callers:
 *     sub_1803508AC @ 0x1803508AC (sub_1803508AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034FFA0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = off_1805E02E0;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = GetCurrentThreadId();
  return a1;
}
