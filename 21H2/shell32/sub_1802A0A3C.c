/*
 * XREFs of sub_1802A0A3C @ 0x1802A0A3C
 * Callers:
 *     sub_180039080 @ 0x180039080 (sub_180039080.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802A0A3C(__int64 *lpMem)
{
  unsigned int v2; // esi
  __int64 *v3; // rdi
  __int64 v4; // rcx
  char *v5; // rcx

  v2 = 0;
  v3 = lpMem + 66;
  do
  {
    v4 = *v3;
    *v3 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ++v2;
    ++v3;
  }
  while ( v2 < 5 );
  sub_180034C40(lpMem + 71);
  v5 = (char *)lpMem[64];
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  sub_180069DF0(lpMem);
  return lpMem;
}
