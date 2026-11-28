/*
 * XREFs of sub_18020119C @ 0x18020119C
 * Callers:
 *     sub_180201004 @ 0x180201004 (sub_180201004.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202D24 @ 0x180202D24 (sub_180202D24.c)
 */

_QWORD *__fastcall sub_18020119C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // ecx

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1807055A8;
  v3 = 0;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180705E30) != 0LL )
    v5 = v2(14648958LL, 3LL);
  else
    v5 = 0;
  *a2 = 0LL;
  if ( (v5 & 0xFFFFFF3F) == 2 )
    v3 = 64;
  v6 = v3 | (8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3))))));
  *(_DWORD *)a2 = v6;
  if ( (v6 & 0x40) != 0 )
  {
    sub_180202D24(&unk_180705E60, 0LL, 0LL);
    v6 = *(_DWORD *)a2;
  }
  *(_DWORD *)a2 = v6 & 0xFFFFFFFE;
  return a2;
}
