/*
 * XREFs of sub_180130BBC @ 0x180130BBC
 * Callers:
 *     sub_180130614 @ 0x180130614 (sub_180130614.c)
 * Callees:
 *     sub_1801321E4 @ 0x1801321E4 (sub_1801321E4.c)
 *     sub_18013229C @ 0x18013229C (sub_18013229C.c)
 *     sub_1801322D8 @ 0x1801322D8 (sub_1801322D8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180130BBC(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1807055A8;
  v3 = 0;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_180705E30) != 0LL )
    v5 = v2(49203500LL, 3LL);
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
  v7 = v6 | (8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3))))));
  *(_DWORD *)a2 = v7;
  if ( (v7 & 0x40) != 0
    && (unsigned __int8)sub_1801322D8(&unk_180703B68)
    && (unsigned __int8)sub_18013229C(&unk_180703B58)
    && (unsigned __int8)sub_1801321E4(&unk_180703B48) )
  {
    v3 = 1;
  }
  *(_DWORD *)a2 &= ~1u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
