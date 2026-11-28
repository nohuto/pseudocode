/*
 * XREFs of sub_180041134 @ 0x180041134
 * Callers:
 *     sub_180040E50 @ 0x180040E50 (sub_180040E50.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180041134(__int64 a1, __int64 a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_180703210 = (__int64)&unk_180703A10;
  qword_180703200 = a3;
  qword_180703208 = (__int64)a3;
  qword_1807031F8 = a3;
  dword_180703218 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_180703250);
  InitializeCriticalSection(&stru_180703278);
  qword_1807032A8 = 0LL;
  byte_1807032B0 = 1;
  dword_1807032C0 = 0;
  dword_1807032D0 = 0;
  qword_1807032C8 = 0LL;
  qword_1807032D8 = 0LL;
  v4 = qword_180703210;
  if ( qword_180703210 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( dword_1807031F0 == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_1807032E0 = 1;
  return 0LL;
}
