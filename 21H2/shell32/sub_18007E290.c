/*
 * XREFs of sub_18007E290 @ 0x18007E290
 * Callers:
 *     sub_18007E1A0 @ 0x18007E1A0 (sub_18007E1A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18007E290(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v3; // ebx
  int v5; // edx
  unsigned int v6; // ecx

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1807055A8;
  v3 = 0;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180705E30) != 0LL )
    v5 = v2(13705666LL, 0LL);
  else
    v5 = 0;
  *a2 = 0LL;
  if ( (v5 & 0xFFFFFF3F) == 2 )
    v3 = 64;
  v6 = v3 | (8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3))))));
  *(_DWORD *)a2 = v6 | (v6 >> 6) & 1;
  return a2;
}
