/*
 * XREFs of sub_1800E79EC @ 0x1800E79EC
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_18028E284 @ 0x18028E284 (sub_18028E284.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800E7A60 @ 0x1800E7A60 (sub_1800E7A60.c)
 *     sub_1800E7B2C @ 0x1800E7B2C (sub_1800E7B2C.c)
 */

void __fastcall sub_1800E79EC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1800E7B2C(a1, SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_1800E7A60(v3, sub_18028C390) + 8);
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock[0];
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
