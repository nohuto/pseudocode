/*
 * XREFs of sub_1802C0440 @ 0x1802C0440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1801FD1E4 @ 0x1801FD1E4 (sub_1801FD1E4.c)
 *     sub_1802375D4 @ 0x1802375D4 (sub_1802375D4.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802BF010 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4.c)
 *     sub_1802BF7EC @ 0x1802BF7EC (sub_1802BF7EC.c)
 *     sub_1802BF8AC @ 0x1802BF8AC (sub_1802BF8AC.c)
 *     sub_1802C1B20 @ 0x1802C1B20 (sub_1802C1B20.c)
 */

__int64 __fastcall sub_1802C0440(__int64 a1, __int64 a2, const wchar_t *a3, const WCHAR *a4)
{
  _UNKNOWN **v8; // rcx
  int v9; // ebx
  int v10; // esi
  _QWORD *v11; // rax
  Concurrency::critical_section *v12; // rdi
  int v13; // ecx
  Concurrency::critical_section *v15; // [rsp+60h] [rbp+8h] BYREF

  sub_1802C1B20(a4);
  v8 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FD1E4(*((_QWORD *)off_1806FE008 + 2), 0x2Au, (__int64)&unk_1806585E0, a4, a2);
    v8 = (_UNKNOWN **)off_1806FE008;
  }
  if ( a3 && *a3 && v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
    sub_1801FD058((__int64)v8[2], 0x2Bu, (__int64)&unk_1806585E0, a3);
  if ( *(_DWORD *)(a1 + 48) )
    sub_1802375D4(0);
  v9 = 0;
  if ( !*(_DWORD *)(a1 + 40) && !*(_DWORD *)(a1 + 44) )
  {
    v9 = sub_1802BF7EC(a1 + 24, a2, *(_DWORD *)(a1 + 48), (__int64)a4, *(_QWORD *)(a1 + 16), &v15);
    if ( v9 >= 0 )
    {
      v10 = 0;
      sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034E8);
      v11 = qword_180703520;
      if ( !qword_180703520 )
      {
        v11 = sub_180049F60(4);
        qword_180703520 = v11;
      }
      v12 = v15;
      v9 = -2147024882;
      if ( v11 )
      {
        if ( (unsigned int)sub_18003EE20((__int64)v11, 0x7FFFFFFF, (__int64)v15) == -1 )
        {
          if ( qword_180703520 )
            v13 = *(_DWORD *)qword_180703520;
          else
            v13 = 0;
          if ( !v13 )
            sub_1802BF8AC();
        }
        else
        {
          v9 = 0;
          v12 = 0LL;
          LOBYTE(v10) = dword_180706C44 == 0;
        }
      }
      LeaveCriticalSection(&stru_1807034E8);
      if ( v10 && !(unsigned int)SHCORE_162(sub_1802C6AD0, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034E8);
        if ( !dword_180706C44 )
          sub_1802BF8AC();
        LeaveCriticalSection(&stru_1807034E8);
      }
      if ( v12 )
        Concurrency::critical_section::`scalar deleting destructor'(v12, 1);
    }
  }
  return (unsigned int)v9;
}
