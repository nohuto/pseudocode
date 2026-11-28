/*
 * XREFs of sub_1804049DC @ 0x1804049DC
 * Callers:
 *     sub_1803FF600 @ 0x1803FF600 (sub_1803FF600.c)
 *     sub_180402710 @ 0x180402710 (sub_180402710.c)
 *     sub_1804029F0 @ 0x1804029F0 (sub_1804029F0.c)
 *     sub_180402C20 @ 0x180402C20 (sub_180402C20.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FBD08 @ 0x1803FBD08 (sub_1803FBD08.c)
 *     sub_1803FE0E8 @ 0x1803FE0E8 (sub_1803FE0E8.c)
 *     sub_180403F24 @ 0x180403F24 (sub_180403F24.c)
 *     sub_1804056D0 @ 0x1804056D0 (sub_1804056D0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1804049DC(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rax
  char v6; // r14
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)(a1 + 96);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  v15 = (__int64)v4;
  v5 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(a1 + 104) == -2147483638 || v5 )
  {
    v6 = 0;
    if ( v5 == 1 && *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) == 1 )
      goto LABEL_15;
  }
  else
  {
    v6 = 1;
  }
  v7 = (_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2 + 4) == 1 )
  {
    *(_BYTE *)(a1 + 108) = 1;
    sub_180403F24(a1 + 64);
    v8 = *(_QWORD *)(a1 + 72);
    if ( v8 == *(_QWORD *)(a1 + 88) && (int)sub_1804056D0(a1 + 64, v8 + 1) < 0 )
      goto LABEL_15;
    ++*(_QWORD *)(a1 + 72);
    v9 = 32LL * *(_QWORD *)(a1 + 72) - 32;
    v10 = *v7 + v9 == 0;
    v11 = *v7 + v9;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 72);
    if ( v12 == *(_QWORD *)(a1 + 88) && (int)sub_1804056D0(a1 + 64, v12 + 1) < 0 )
      goto LABEL_15;
    ++*(_QWORD *)(a1 + 72);
    v13 = 32LL * *(_QWORD *)(a1 + 72);
    v14 = *v7 - 32LL;
    v10 = v13 + v14 == 0;
    v11 = v13 + v14;
  }
  if ( !v10 )
    sub_1803FE0E8(v11, a2);
LABEL_15:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v6 )
  {
    v16 = a1;
    sub_18001C714(&v16);
    v15 = a1;
    sub_18001C714(&v15);
    sub_1803FBD08(*(_QWORD *)(a1 + 56), &v15);
    sub_18001757C(&v15);
    sub_18001757C(&v16);
  }
}
