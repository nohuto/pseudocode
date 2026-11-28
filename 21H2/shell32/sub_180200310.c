/*
 * XREFs of sub_180200310 @ 0x180200310
 * Callers:
 *     sub_180163F2F @ 0x180163F2F (sub_180163F2F.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18006574C @ 0x18006574C (sub_18006574C.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200064 @ 0x180200064 (sub_180200064.c)
 */

void __fastcall sub_180200310(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  bool v3; // zf
  char v4; // si
  _DWORD *v5; // rcx
  int v6; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (volatile signed __int32 **)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304) == 0LL;
  *(_QWORD *)a1 = off_1805BF890;
  if ( v3 )
    goto LABEL_9;
  sub_18003C710(a1, SRWLock);
  if ( *v1 && **v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    sub_18006574C(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v4 )
  {
LABEL_9:
    v5 = *(_DWORD **)(a1 + 48);
    if ( *v5 == 1 )
    {
      LODWORD(SRWLock[0]) = v5[21];
      v6 = -2147024322;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v6 = (int)SRWLock[0];
      sub_180014BAC((__int64)v5, v6, (int *)SRWLock);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
  sub_18006574C(v1);
  sub_180200064((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
