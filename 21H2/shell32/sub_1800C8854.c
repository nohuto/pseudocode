/*
 * XREFs of sub_1800C8854 @ 0x1800C8854
 * Callers:
 *     sub_180164F20 @ 0x180164F20 (sub_180164F20.c)
 * Callees:
 *     sub_180019E80 @ 0x180019E80 (sub_180019E80.c)
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800C8A58 @ 0x1800C8A58 (sub_1800C8A58.c)
 *     sub_1800CA36C @ 0x1800CA36C (sub_1800CA36C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD3BC @ 0x1801DD3BC (sub_1801DD3BC.c)
 *     sub_1801DDB00 @ 0x1801DDB00 (sub_1801DDB00.c)
 *     sub_1801DDB4C @ 0x1801DDB4C (sub_1801DDB4C.c)
 *     sub_1801DFE60 @ 0x1801DFE60 (sub_1801DFE60.c)
 *     sub_1801DFF50 @ 0x1801DFF50 (sub_1801DFF50.c)
 *     sub_1801DFF80 @ 0x1801DFF80 (sub_1801DFF80.c)
 *     sub_1801E0664 @ 0x1801E0664 (sub_1801E0664.c)
 */

int sub_1800C8854()
{
  _UNKNOWN **v0; // rax
  HANDLE *v1; // rbx
  bool v2; // zf
  _TP_TIMER *v3; // rdi
  _TP_TIMER *v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  DWORD LastError; // ebx
  DWORD v8; // ebx
  HANDLE v9; // rax
  void *v10; // rcx
  HANDLE ProcessHeap; // rax
  void *v13; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v14[17]; // [rsp+40h] [rbp-41h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh] BYREF

  v0 = &retaddr;
  if ( byte_180701AB0 )
    goto LABEL_2;
  LODWORD(v0) = (_DWORD)qword_180705568;
  if ( qword_180705568 )
    LODWORD(v0) = (unsigned __int8)qword_180705568();
  if ( (_DWORD)v0 )
  {
LABEL_2:
    v1 = (HANDLE *)xmmword_1807028D0;
    byte_1807028C0 = 0;
    if ( !xmmword_1807028D0 )
      return (int)v0;
    if ( !(unsigned __int8)sub_1800CA36C() )
    {
      sub_1800428C0(v1 + 1, v14);
      v2 = *(_DWORD *)v1 == 1;
      LODWORD(v0) = *(_DWORD *)v1 - 1;
      *(_DWORD *)v1 = (_DWORD)v0;
      if ( v2 )
      {
        sub_1801DDB4C(v1 + 2);
        sub_1801E0664(v14, 0LL);
        sub_1801DD3BC(v1);
        ProcessHeap = GetProcessHeap();
        LODWORD(v0) = HeapFree(ProcessHeap, 0, v1);
      }
      v10 = (void *)v14[0];
LABEL_38:
      if ( v10 )
        LODWORD(v0) = sub_18005B580(v10);
      return (int)v0;
    }
LABEL_4:
    v2 = *(_DWORD *)v1 == 1;
    LODWORD(v0) = *(_DWORD *)v1 - 1;
    *(_DWORD *)v1 = (_DWORD)v0;
    if ( v2 )
      LODWORD(v0) = sub_180019E80((__int64)(v1 + 4));
    return (int)v0;
  }
  v3 = xmmword_1807028F0;
  byte_1807028C0 = 0;
  if ( xmmword_1807028F0 )
  {
    v14[9] = xmmword_1807028F0;
    v14[1] = sub_1801DDB00;
    LastError = GetLastError();
    sub_1801DDB00(v3);
    SetLastError(LastError);
  }
  xmmword_1807028F0 = 0LL;
  v4 = *(&xmmword_1807028F0 + 1);
  if ( *(&xmmword_1807028F0 + 1) )
  {
    v14[10] = *(&xmmword_1807028F0 + 1);
    v14[2] = sub_1801DDB00;
    v8 = GetLastError();
    sub_1801DDB00(v4);
    SetLastError(v8);
  }
  v5 = (void *)qword_1807029D0;
  qword_1807029D0 = 0LL;
  *(&xmmword_1807028F0 + 1) = 0LL;
  if ( v5 )
    sub_18005EB70(v5);
  if ( (_QWORD)xmmword_1807029B0 )
  {
    v14[11] = xmmword_1807029B0;
    v14[3] = sub_1801DFF50;
    sub_1801DFF50();
  }
  v6 = (void *)*((_QWORD *)&xmmword_1807029A0 + 1);
  *((_QWORD *)&xmmword_1807029A0 + 1) = 0LL;
  if ( v6 )
    sub_18005EB70(v6);
  DeleteCriticalSection(&stru_180702968);
  if ( qword_180702960 )
  {
    v14[12] = qword_180702960;
    v14[4] = sub_1801DFE60;
    sub_1801DFE60();
  }
  if ( *((_QWORD *)&xmmword_180702950 + 1) )
  {
    v14[13] = *((_QWORD *)&xmmword_180702950 + 1);
    v14[5] = sub_1801DFF80;
    sub_1801DFF80(*((_QWORD *)&xmmword_180702950 + 1));
  }
  if ( (_QWORD)xmmword_180702950 )
  {
    v14[14] = xmmword_180702950;
    v14[6] = sub_1801DFF80;
    sub_1801DFF80(xmmword_180702950);
  }
  LODWORD(v0) = sub_1800C8A58(&stru_180702908);
  if ( *(&xmmword_1807028F0 + 1) )
  {
    v14[15] = *(&xmmword_1807028F0 + 1);
    v14[7] = sub_1801DDB00;
    LODWORD(v0) = sub_1801DDB00(*(&xmmword_1807028F0 + 1));
  }
  if ( xmmword_1807028F0 )
  {
    v14[16] = xmmword_1807028F0;
    v14[8] = sub_1801DDB00;
    LODWORD(v0) = sub_1801DDB00(xmmword_1807028F0);
  }
  v1 = (HANDLE *)xmmword_1807028D0;
  if ( xmmword_1807028D0 )
  {
    if ( !(unsigned __int8)sub_1800CA36C() )
    {
      sub_1800428C0(v1 + 1, &v13);
      v2 = *(_DWORD *)v1 == 1;
      LODWORD(v0) = *(_DWORD *)v1 - 1;
      *(_DWORD *)v1 = (_DWORD)v0;
      if ( v2 )
      {
        sub_1801DDB4C(v1 + 2);
        sub_1801E0664(&v13, 0LL);
        sub_1801DD3BC(v1);
        v9 = GetProcessHeap();
        LODWORD(v0) = HeapFree(v9, 0, v1);
      }
      v10 = v13;
      goto LABEL_38;
    }
    goto LABEL_4;
  }
  return (int)v0;
}
