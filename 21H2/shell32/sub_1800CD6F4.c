/*
 * XREFs of sub_1800CD6F4 @ 0x1800CD6F4
 * Callers:
 *     sub_1800CD7AC @ 0x1800CD7AC (sub_1800CD7AC.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800CD6F4(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // edi
  int v5; // edx
  int v6; // eax
  int v7; // eax
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1807055A8;
  v4 = 1;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180705E30) != 0LL )
    v5 = v2(20421490LL, 1LL);
  else
    v5 = 0;
  *a2 = 0LL;
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v6 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
      v6 = 64;
  }
  else
  {
    v6 = 64;
  }
  v7 = (8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))))) | v6;
  *(_DWORD *)a2 = v7;
  if ( (v7 & 0x40) != 0 )
    sub_1800CD660(dword_180706F70);
  else
    v4 = 0;
  *(_DWORD *)a2 &= ~1u;
  result = a2;
  *(_DWORD *)a2 |= v4;
  return result;
}
