/*
 * XREFs of sub_1800C8AB0 @ 0x1800C8AB0
 * Callers:
 *     sub_1800185A4 @ 0x1800185A4 (sub_1800185A4.c)
 *     sub_1800C8710 @ 0x1800C8710 (sub_1800C8710.c)
 * Callees:
 *     sub_180120C40 @ 0x180120C40 (sub_180120C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800C8AB0(__int64 a1))(_QWORD, __int64, _QWORD, _QWORD)
{
  unsigned int *v1; // rsi
  unsigned int *v3; // rbx
  __int64 (__fastcall *result)(_QWORD, __int64, _QWORD, _QWORD); // rax

  v1 = *(unsigned int **)(a1 + 56);
  v3 = *(unsigned int **)(a1 + 48);
  result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))((char *)v1 - (char *)v3);
  if ( (unsigned __int64)((char *)v1 - (char *)v3) >= 0x10 )
  {
    while ( v3 != v1 )
    {
      sub_180120C40(*v3, *((_QWORD *)v3 + 1));
      v3 += 4;
    }
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
    result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_180705590;
    if ( qword_180705590 )
      return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(0LL, 254LL, 0LL, 0LL);
    result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_180705DF8;
    if ( qword_180705DF8 )
      return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(0LL, 254LL, 0LL, 0LL);
  }
  return result;
}
