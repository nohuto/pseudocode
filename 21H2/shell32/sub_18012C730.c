/*
 * XREFs of sub_18012C730 @ 0x18012C730
 * Callers:
 *     sub_18012C4DC @ 0x18012C4DC (sub_18012C4DC.c)
 * Callees:
 *     sub_18012C7E4 @ 0x18012C7E4 (sub_18012C7E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18012C730(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // eax
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1807055A8;
  v3 = 0;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180705E30) != 0LL )
    v5 = v2(26086623LL, 3LL);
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
  *(_DWORD *)a2 = v6 | (8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3))))));
  if ( (((unsigned __int8)v6 | (unsigned __int8)(8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3))))))) & 0x40) != 0
    && (unsigned __int8)sub_18012C7E4() )
  {
    v3 = 1;
  }
  *(_DWORD *)a2 &= ~1u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
