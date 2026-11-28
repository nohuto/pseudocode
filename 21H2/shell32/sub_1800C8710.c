/*
 * XREFs of sub_1800C8710 @ 0x1800C8710
 * Callers:
 *     sub_180164F10 @ 0x180164F10 (sub_180164F10.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1800C8AB0 @ 0x1800C8AB0 (sub_1800C8AB0.c)
 *     sub_180120C40 @ 0x180120C40 (sub_180120C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DDB00 @ 0x1801DDB00 (sub_1801DDB00.c)
 *     sub_1801E0108 @ 0x1801E0108 (sub_1801E0108.c)
 */

int sub_1800C8710()
{
  unsigned int *v0; // rdi
  unsigned int *v1; // rbx
  __int64 (__fastcall *v2)(_QWORD, __int64, _QWORD, _QWORD); // rax
  int v3; // eax
  void *v4; // rcx
  void *v5; // rcx

  if ( byte_180701AB0 )
    goto LABEL_2;
  v3 = (int)qword_180705568;
  if ( qword_180705568 )
    v3 = (unsigned __int8)qword_180705568();
  if ( v3 )
  {
LABEL_2:
    v0 = (unsigned int *)*((_QWORD *)&xmmword_180702A08 + 1);
    v1 = (unsigned int *)xmmword_180702A08;
    LODWORD(v2) = DWORD2(xmmword_180702A08) - xmmword_180702A08;
    byte_1807029D8 = 0;
    if ( *((_QWORD *)&xmmword_180702A08 + 1) - (_QWORD)xmmword_180702A08 >= 0x10uLL )
    {
      while ( v1 != v0 )
      {
        sub_180120C40(*v1, *((_QWORD *)v1 + 1));
        v1 += 4;
      }
      *((_QWORD *)&xmmword_180702A08 + 1) = xmmword_180702A08;
      v2 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_180705590;
      if ( qword_180705590 || (v2 = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_180705DF8) != 0LL )
        LODWORD(v2) = v2(0LL, 254LL, 0LL, 0LL);
    }
  }
  else
  {
    byte_1807029D8 = 0;
    sub_1800C8A10(&pti, 0LL);
    byte_1807029D8 = 0;
    LODWORD(v2) = sub_1800C8AB0(&byte_1807029D8);
    v4 = (void *)*((_QWORD *)&xmmword_180702A38 + 1);
    *((_QWORD *)&xmmword_180702A38 + 1) = 0LL;
    if ( v4 )
      LODWORD(v2) = sub_18005EB70(v4);
    v5 = (void *)*((_QWORD *)&xmmword_180702A18 + 1);
    *((_QWORD *)&xmmword_180702A18 + 1) = 0LL;
    if ( v5 )
      LODWORD(v2) = sub_18005EB70(v5);
    if ( *((_QWORD *)&xmmword_1807029F8 + 1) )
      LODWORD(v2) = sub_1801E0108();
    if ( (_QWORD)xmmword_1807029F8 )
      LODWORD(v2) = sub_1801E0108();
    if ( pti )
      LODWORD(v2) = sub_1801DDB00(pti);
  }
  return (int)v2;
}
