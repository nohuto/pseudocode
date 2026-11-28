/*
 * XREFs of sub_1800896C8 @ 0x1800896C8
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_1800895B8 @ 0x1800895B8 (sub_1800895B8.c)
 * Callees:
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800896C8(__int64 *a1)
{
  __int64 v2; // rax
  int v4; // eax
  int v5; // ebx
  __int128 v6; // [rsp+28h] [rbp-49h]
  _BYTE v7[8]; // [rsp+40h] [rbp-31h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+48h] [rbp-29h] BYREF
  __int128 v9; // [rsp+50h] [rbp-21h]
  __int64 (__fastcall ***v10)(); // [rsp+B0h] [rbp+3Fh]
  const wchar_t *v11; // [rsp+B8h] [rbp+47h] BYREF
  const wchar_t *v12; // [rsp+C0h] [rbp+4Fh] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a1 = 0LL;
  v2 = qword_1807033D8;
  if ( qword_1807033D8 )
    goto LABEL_2;
  AcquireSRWLockExclusive(&stru_1807033E0);
  if ( qword_1807033D8 )
    goto LABEL_7;
  v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
  v11 = L"FESyncRootManager";
  *(_QWORD *)&v6 = &v11;
  *((_QWORD *)&v6 + 1) = &v12;
  v8 = off_1805BFB58;
  v9 = v6;
  v10 = &v8;
  v4 = sub_1800B0D70(&qword_1807033D8, v7);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800D1940(retaddr, 23LL, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", (unsigned int)v4);
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
LABEL_7:
    ReleaseSRWLockExclusive(&stru_1807033E0);
    v2 = qword_1807033D8;
LABEL_2:
    *a1 = v2;
    return 0LL;
  }
  sub_1800D1940(retaddr, 43LL, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", (unsigned int)v5);
  ReleaseSRWLockExclusive(&stru_1807033E0);
  return (unsigned int)v5;
}
