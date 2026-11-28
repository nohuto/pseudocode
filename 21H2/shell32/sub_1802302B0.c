/*
 * XREFs of sub_1802302B0 @ 0x1802302B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 */

__int64 __fastcall sub_1802302B0(__int64 a1, __int64 a2, int a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_OWORD *)(a1 + 1164) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 1180) = *(_DWORD *)(a2 + 16);
  if ( !(unsigned int)sub_1800B2248(a2, (__int64)&xmmword_180622258) )
  {
    *(_OWORD *)(a1 + 1252) = *(_OWORD *)a2;
    *(_DWORD *)(a1 + 1268) = *(_DWORD *)(a2 + 16);
    *(_OWORD *)(a1 + 1224) = *(_OWORD *)&xmmword_180622258;
    *(_DWORD *)(a1 + 1240) = 0;
  }
  *(_DWORD *)(a1 + 1184) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_180231440(a1, 1LL);
}
