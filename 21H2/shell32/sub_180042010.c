/*
 * XREFs of sub_180042010 @ 0x180042010
 * Callers:
 *     sub_180041F70 @ 0x180041F70 (sub_180041F70.c)
 * Callees:
 *     sub_1800421A8 @ 0x1800421A8 (sub_1800421A8.c)
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180042010(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // rsi
  RTL_SRWLOCK *v8; // rbp
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[8]; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)a1 && !(unsigned __int8)sub_1800CA36C() )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v7 = (RTL_SRWLOCK *)(a1 + 32);
    }
    else
    {
      sub_1801DCF6C(v10);
      if ( *(_QWORD *)(a1 + 24) )
      {
        v6 = 0LL;
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 16) )
        {
          v9 = 0LL;
          if ( (int)sub_180042360(*(_QWORD *)(a1 + 8), &v9) >= 0 && !*(_QWORD *)(a1 + 16) )
            *(_QWORD *)(a1 + 16) = v9;
        }
        v6 = (*(_QWORD *)(a1 + 16) + 32LL) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL);
      }
      v7 = (RTL_SRWLOCK *)(a1 + 32);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
      if ( !*(_QWORD *)(a1 + 24) )
        *(_QWORD *)(a1 + 24) = v6;
      if ( a1 != -32 )
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
      sub_1801DD1EC(v10);
    }
    if ( *(_QWORD *)(a1 + 24) )
    {
      AcquireSRWLockExclusive(v7);
      v10[0] = v7;
      if ( !*(_QWORD *)(a1 + 240) )
      {
        v8 = *(RTL_SRWLOCK **)(a1 + 24);
        if ( v8 )
        {
          *(_QWORD *)(a1 + 240) = 0LL;
          AcquireSRWLockExclusive(v8);
          sub_1800421A8(&v8[25], a1 + 240, sub_180020CB0, a1);
          ReleaseSRWLockExclusive(v8);
        }
      }
      sub_1800421A8(a1 + 168, a2, a3, 0LL);
      if ( *a2 )
        *a2 |= 0x80000000uLL;
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
    }
  }
}
