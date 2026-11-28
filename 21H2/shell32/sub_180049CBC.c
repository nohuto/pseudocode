/*
 * XREFs of sub_180049CBC @ 0x180049CBC
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180049DAC @ 0x180049DAC (sub_180049DAC.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

int __fastcall sub_180049CBC(PSRWLOCK a1, int a2)
{
  RTL_SRWLOCK *Ptr; // rsi
  PSRWLOCK v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  _DWORD *v7; // rax
  int v8; // r14d
  int v9; // edi
  int v10; // r14d
  __int64 v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  char *v14; // r8
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-79h] BYREF
  PSRWLOCK v17; // [rsp+50h] [rbp-71h] BYREF
  __int64 v18; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v19[144]; // [rsp+68h] [rbp-59h] BYREF

  LODWORD(SRWLock) = 0;
  Ptr = (RTL_SRWLOCK *)a1[38].Ptr;
  v4 = a1;
  if ( Ptr )
  {
    Ptr += 31;
    AcquireSRWLockExclusive(Ptr);
    p_SRWLock = &v17;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    a1 = SRWLock;
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 )
  {
    a1 = v17;
    if ( v17 )
      ReleaseSRWLockExclusive(v17);
  }
  v7 = v4[6].Ptr;
  v8 = v7[18];
  if ( v8 < 1 )
  {
    memset(v19, 0, sizeof(v19));
    sub_1801E01AC(v19);
  }
  v9 = v7[19];
  if ( v9 >= 0 )
  {
    v7[19] = a2;
    v9 = a2;
  }
  v10 = v8 - 1;
  v7[18] = v10;
  if ( Ptr )
    ReleaseSRWLockExclusive(Ptr);
  if ( v10 )
  {
    v11 = sub_180051094(a1, sub_18006BBA0);
    v12 = *(_DWORD **)(v11 + 8);
    if ( *v12 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = (char *)v4[6].Ptr;
      LODWORD(v17) = CurrentThreadId;
      LODWORD(SRWLock) = a2;
      v18 = 0x1000000LL;
      LODWORD(v11) = sub_18003CE4C(
                       (__int64)v12,
                       byte_18063B139,
                       (const GUID *)(v14 + 8),
                       0LL,
                       (__int64)&v18,
                       (__int64)&SRWLock,
                       (__int64)&v17);
    }
  }
  else
  {
    LODWORD(v11) = sub_180049DAC(v4, (unsigned int)v9);
  }
  if ( LODWORD(v4[4].Ptr) )
    LODWORD(v11) = sub_18009A814(&v4[1]);
  return v11;
}
