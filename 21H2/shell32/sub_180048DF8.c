/*
 * XREFs of sub_180048DF8 @ 0x180048DF8
 * Callers:
 *     sub_180040E50 @ 0x180040E50 (sub_180040E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180048DF8()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi
  HANDLE v2; // rcx
  __int64 v4; // rcx
  void (__fastcall *v5)(_QWORD); // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rcx
  _OWORD Buf2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v0 = (_QWORD *)qword_180703210;
  if ( qword_180703210 )
  {
    while ( *v0 )
    {
      v4 = v0[4];
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      v5 = (void (__fastcall *)(_QWORD))v0[8];
      v0[4] = 0LL;
      v5(0LL);
      v6 = 72LL;
      if ( dword_1807031F0 == 176 )
        v6 = 56LL;
      v0 = (_QWORD *)((char *)v0 + v6);
    }
  }
  v12 = 0LL;
  memset(Buf2, 0, sizeof(Buf2));
  if ( memcmp(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp(&stru_180703250, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_180703250);
  if ( memcmp(&stru_180703278, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_180703278);
  v1 = qword_1807032D8;
  if ( qword_1807032D8 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v1)(v1[1]);
      v7 = (_QWORD *)v1[2];
      sub_18011498C(v1);
      v1 = v7;
    }
    while ( v7 );
  }
  v2 = hHeap;
  if ( hHeap && byte_1807032B0 )
  {
    v8 = qword_1807032C8;
    if ( qword_1807032C8 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(void **)(v8 + 8 * v9);
        if ( v10 )
        {
          HeapDestroy(v10);
          v8 = qword_1807032C8;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 <= dword_1807032C0 );
      v2 = hHeap;
    }
    HeapDestroy(v2);
  }
  return 0LL;
}
