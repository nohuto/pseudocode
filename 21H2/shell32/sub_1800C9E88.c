/*
 * XREFs of sub_1800C9E88 @ 0x1800C9E88
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 *     sub_1801DDBAC @ 0x1801DDBAC (sub_1801DDBAC.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_18009FF08 @ 0x18009FF08 (sub_18009FF08.c)
 *     sub_1800C9F60 @ 0x1800C9F60 (sub_1800C9F60.c)
 *     sub_1800CA01C @ 0x1800CA01C (sub_1800CA01C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1800C9E88(PSRWLOCK SRWLock)
{
  int result; // eax
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v5[48]; // [rsp+20h] [rbp-D8h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-A8h]
  void *v7; // [rsp+90h] [rbp-68h]
  void *v8; // [rsp+D0h] [rbp-28h]

  sub_18009FF08((int)v5);
  AcquireSRWLockExclusive(SRWLock);
  sub_1800CA01C(SRWLock, v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  result = sub_1800C9F60(v5);
  if ( v8 )
    result = sub_18005EB70(v8);
  if ( v7 )
    result = sub_18005EB70(v7);
  v3 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v3);
  }
  return result;
}
