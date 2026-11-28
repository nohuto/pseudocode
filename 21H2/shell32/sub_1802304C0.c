/*
 * XREFs of sub_1802304C0 @ 0x1802304C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 */

__int64 __fastcall sub_1802304C0(__int64 a1, __int64 a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  *(_OWORD *)(a1 + 1224) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 1240) = *(_DWORD *)(a2 + 16);
  if ( !(unsigned int)sub_1800B2248(a2, (__int64)&xmmword_180622258) )
  {
    *(_OWORD *)(a1 + 1252) = *(_OWORD *)a2;
    *(_DWORD *)(a1 + 1268) = *(_DWORD *)(a2 + 16);
    *(_OWORD *)(a1 + 1164) = *(_OWORD *)&xmmword_180622258;
    *(_DWORD *)(a1 + 1180) = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
  return sub_180231440(a1, 1LL);
}
