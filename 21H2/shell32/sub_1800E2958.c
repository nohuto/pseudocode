/*
 * XREFs of sub_1800E2958 @ 0x1800E2958
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_1800E0B54 @ 0x1800E0B54 (sub_1800E0B54.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800E2958(__int64 a1, __int64 a2, __int64 a3))(__int64, _QWORD, __int64, __int64)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  __int64 v8; // rax
  int v9; // ecx
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64); // rax
  __int64 v11; // rbp

  v4 = 0;
  v5 = 0LL;
  SysFreeString(*(BSTR *)(a1 + 1384));
  *(_QWORD *)(a1 + 1384) = 0LL;
  if ( a2 == 9 )
    return 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 && *(_DWORD *)(v8 + 24) )
    return sub_180069978(*(_QWORD *)(a1 + 1128), 0x102u, a2, a3);
  if ( (unsigned __int16)a2 <= 0x1Bu && (v9 = 134226944, _bittest(&v9, a2)) || (_WORD)a2 == 127 )
  {
    sub_1800E0B54(a1);
    sub_1800E3888(a1);
  }
  else
  {
    v10 = qword_180700CA8;
    v11 = *(_QWORD *)(a1 + 1128);
    if ( qword_180700CA8 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      sub_180076DF8((FARPROC *)&qword_180700CA8, (const CHAR *)0x19D);
      v10 = qword_180700CA8;
    }
    if ( v10 )
      v5 = v10(v11, 258LL, a2, a3);
    else
      v5 = 0LL;
    if ( (_WORD)a2 != 3 )
    {
      LOBYTE(v4) = (_WORD)a2 != 8;
      sub_1800E2A50(a1, v4);
    }
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v5;
}
