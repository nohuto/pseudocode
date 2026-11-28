/*
 * XREFs of sub_1801DE41C @ 0x1801DE41C
 * Callers:
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 * Callees:
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DD634 @ 0x1801DD634 (sub_1801DD634.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

__int64 __fastcall sub_1801DE41C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _WORD *v10; // rbx
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  _WORD *v15; // rax
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)sub_18008948C(8u, 0x78uLL);
  v18 = v6;
  v10 = (_WORD *)v6;
  if ( v6 )
  {
    v17 = 0LL;
    if ( (v6 & 3) != 0 )
      sub_1801E02AC(v8, v7);
    v12 = sub_1801DD634((__int64 *)&v17, a1, v9, v6 >> 2);
    v11 = v12;
    if ( v12 >= 0 )
    {
      *(_DWORD *)v10 = 1;
      *((_QWORD *)v10 + 1) = *a2;
      v13 = v17;
      *a2 = 0LL;
      *(_QWORD *)&v17 = 0LL;
      *((_QWORD *)v10 + 2) = v13;
      v14 = *((_QWORD *)&v17 + 1);
      *((_QWORD *)&v17 + 1) = 0LL;
      *((_QWORD *)v10 + 3) = v14;
      memset(v10 + 16, 0, 0x58uLL);
      v10[16] = 88;
      *((_DWORD *)v10 + 9) = 1;
      memset(v10 + 20, 0, 0x50uLL);
      v15 = v10;
      v10 = 0LL;
      v11 = 0;
      *a3 = v15;
    }
    else
    {
      sub_1800D1940((int)retaddr, 325, (int)"wil", v12);
    }
    sub_180042ACC((__int64 *)&v17 + 1);
    sub_180042ACC((__int64 *)&v17);
    if ( v10 )
      sub_18005EB70(v10);
  }
  else
  {
    v11 = -2147024882;
    sub_1800D1940((int)retaddr, 322, (int)"wil", -2147024882);
  }
  return v11;
}
