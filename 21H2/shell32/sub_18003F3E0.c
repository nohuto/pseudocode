/*
 * XREFs of sub_18003F3E0 @ 0x18003F3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DC7E0 @ 0x1800DC7E0 (sub_1800DC7E0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall sub_18003F3E0(LPVOID lpMem, char a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 i; // rsi
  RTL_SRWLOCK *v7; // rbp
  void **v8; // rax
  void *v9; // r14
  PVOID v10; // rax

  *(_QWORD *)lpMem = &off_1805B3500;
  v4 = sub_1800DC7E0() + 8;
  for ( i = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 48LL))(lpMem); v4 < i; v4 += 8LL )
  {
    if ( *(_QWORD *)v4 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 24LL))(lpMem);
      if ( **(_QWORD **)(*(_QWORD *)v4 + 24LL) )
      {
        v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 56LL))(lpMem);
        AcquireSRWLockExclusive(v7);
        v8 = *(void ***)(*(_QWORD *)v4 + 24LL);
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0LL;
          if ( v7 )
            ReleaseSRWLockExclusive(v7);
          v10 = DecodePointer(v9);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
        }
        else if ( v7 )
        {
          ReleaseSRWLockExclusive(v7);
        }
      }
    }
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 24LL))(lpMem);
  byte_1807028B8 = 0;
  qword_180701B38 = 0LL;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
