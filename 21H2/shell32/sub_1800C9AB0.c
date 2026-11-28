/*
 * XREFs of sub_1800C9AB0 @ 0x1800C9AB0
 * Callers:
 *     sub_1801219AC @ 0x1801219AC (sub_1801219AC.c)
 * Callees:
 *     sub_1800C9D88 @ 0x1800C9D88 (sub_1800C9D88.c)
 *     sub_1800CA3AC @ 0x1800CA3AC (sub_1800CA3AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_1801DDB00 @ 0x1801DDB00 (sub_1801DDB00.c)
 */

void __fastcall sub_1800C9AB0(DWORD a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _TP_TIMER *v11; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v13; // rsi
  _TP_TIMER *v14; // rbp
  DWORD LastError; // ebx
  __int64 v16; // r8
  void (__fastcall *v17)(char *, __int64 (*)(), __int64); // rax
  _FILETIME pftDueTime; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h]

  if ( qword_180705598 && (!a2 || (unsigned int)(a2 - 100) <= 0x31) )
    qword_180705598(a1);
  if ( *a5 && byte_1807029D8 && !byte_180701AB0 && (!qword_180705568 || !(unsigned __int8)qword_180705568()) )
  {
    AcquireSRWLockExclusive(&stru_1807029E0);
    v7 = *((_QWORD *)&xmmword_180702A08 + 1);
    v8 = xmmword_180702A18;
    pftDueTime.dwLowDateTime = a1;
    v19 = a4;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_180702A08 + 1) - xmmword_180702A08 + 16) >= (_QWORD)xmmword_180702A18
                                                                                           - (_QWORD)xmmword_180702A08 )
    {
      v9 = 16LL;
      if ( (unsigned __int64)(2 * (xmmword_180702A18 - xmmword_180702A08)) > 0x10 )
        v9 = 2 * (xmmword_180702A18 - xmmword_180702A08);
      if ( !(unsigned __int8)sub_1800C9D88(&xmmword_180702A08, v9) )
        goto LABEL_18;
      v8 = xmmword_180702A18;
      v7 = *((_QWORD *)&xmmword_180702A08 + 1);
    }
    v10 = 0LL;
    if ( v7 < v8 )
      v10 = v8 - v7;
    sub_1801489EC(v7, v10, &pftDueTime, 16LL);
    *((_QWORD *)&xmmword_180702A08 + 1) += 16LL;
LABEL_18:
    if ( !byte_1807029F0 )
    {
      v11 = pti;
      if ( pti )
        goto LABEL_23;
      sub_1801DCF6C(&pftDueTime);
      ThreadpoolTimer = CreateThreadpoolTimer(sub_1801217E0, &byte_1807029D8, 0LL);
      v13 = pti;
      v14 = ThreadpoolTimer;
      if ( pti )
      {
        LastError = GetLastError();
        sub_1801DDB00(v13);
        SetLastError(LastError);
      }
      pti = v14;
      sub_1801DD1EC(&pftDueTime);
      v11 = pti;
      if ( pti )
      {
LABEL_23:
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v11, &pftDueTime, 0, 0x124F8u);
        byte_1807029F0 = 1;
      }
    }
    ReleaseSRWLockExclusive(&stru_1807029E0);
  }
  v16 = (unsigned int)a5[1];
  if ( (_DWORD)v16 )
    sub_1800CA3AC(a1, (unsigned int)a5[2], v16, 0LL);
  if ( !a5[4] && byte_1807029D8 )
  {
    AcquireSRWLockExclusive(&stru_1807029E0);
    if ( !*((_QWORD *)&xmmword_1807029F8 + 1) )
    {
      v17 = (void (__fastcall *)(char *, __int64 (*)(), __int64))qword_1807055A0;
      *((_QWORD *)&xmmword_1807029F8 + 1) = 0LL;
      if ( qword_1807055A0 || (v17 = (void (__fastcall *)(char *, __int64 (*)(), __int64))qword_180705E20) != 0LL )
        v17((char *)&xmmword_1807029F8 + 8, sub_180018590, -1LL);
    }
    ReleaseSRWLockExclusive(&stru_1807029E0);
  }
}
