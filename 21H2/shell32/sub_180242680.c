/*
 * XREFs of sub_180242680 @ 0x180242680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EB034 @ 0x1801EB034 (sub_1801EB034.c)
 *     sub_1801EC594 @ 0x1801EC594 (sub_1801EC594.c)
 *     sub_180241964 @ 0x180241964 (sub_180241964.c)
 *     sub_180242934 @ 0x180242934 (sub_180242934.c)
 *     sub_180243D50 @ 0x180243D50 (sub_180243D50.c)
 *     sub_1802441A8 @ 0x1802441A8 (sub_1802441A8.c)
 *     sub_18024495C @ 0x18024495C (sub_18024495C.c)
 *     sub_180244A04 @ 0x180244A04 (sub_180244A04.c)
 *     sub_18044B8F0 @ 0x18044B8F0 (sub_18044B8F0.c)
 *     sub_18044B9B0 @ 0x18044B9B0 (sub_18044B9B0.c)
 */

__int64 __fastcall sub_180242680(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  IID *v5; // rbx
  IID *v6; // rsi
  unsigned int v7; // ebp
  HWND DlgItem; // rax
  __int64 v9; // rax
  __int64 v10; // r14
  HWND v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  HWND v15; // rbx
  int v16; // eax
  unsigned int v17; // eax
  HWND v18; // rcx
  HWND v19; // rax
  unsigned int v20; // r15d
  IID *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  void *v25[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BF90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v4 = sub_18024495C(a1);
  v5 = 0LL;
  v6 = 0LL;
  v25[0] = 0LL;
  v7 = v4;
  if ( !v4 )
  {
    sub_1802441A8(*((HWND *)a1 + 13), (LPCWSTR)a1 + 335, 0x7045u);
    DlgItem = GetDlgItem(*((HWND *)a1 + 13), 28677);
    v9 = sub_180242934(DlgItem);
    v10 = v9;
    if ( v9 )
    {
      *((_WORD *)a1 + 334) = *(_WORD *)(v9 + 2);
      v11 = GetDlgItem(*((HWND *)a1 + 13), 28673);
      v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
      v13 = 0LL;
      if ( v12 != -1 )
        v13 = v12;
      v14 = a1[v13 + 174];
      v15 = GetDlgItem(*((HWND *)a1 + 13), 28680);
      v16 = SendMessageW(v15, 0x147u, 0LL, 0LL);
      v17 = SendMessageW(v15, 0x150u, v16, 0LL);
      v18 = (HWND)*((_QWORD *)a1 + 13);
      a1[36] = v17;
      v19 = GetDlgItem(v18, 28674);
      v20 = SendMessageW(v19, 0xF0u, 0LL, 0LL);
      v21 = (IID *)sub_1800B8AC0(v7 + 40);
      v25[0] = v21;
      v5 = v21;
      if ( v21 )
      {
        *(_DWORD *)&v21->Data4[4] &= v7;
        *(_QWORD *)&v21->Data1 = &off_1805CCFE8;
        *(_DWORD *)v21->Data4 = 1;
        v21[2].Data1 &= v7;
        v21[1] = stru_180625EE0;
      }
      else
      {
        v5 = 0LL;
      }
      v25[0] = v5;
      if ( v5 )
      {
        *(_DWORD *)&v5->Data4[4] = a1[3];
        v5[1] = (IID)xmmword_1806780A0;
        sub_18044B8F0(v5);
      }
      sub_180241964((__int64)a1, v20, v14, v10 + 136, (__int64)sub_180242060);
      sub_180244A04();
      v6 = v5;
    }
  }
  if ( a1[209] )
  {
    if ( a1[31] )
      sub_1801EC594(a1[3], 1);
    SHELL32_CDBurn_OnMediaChange_0(1, (const WCHAR *)a1 + 335);
  }
  if ( v6 )
  {
    sub_18044B9B0(v5);
    sub_1801EB034(v25);
  }
  PostMessageW(*((HWND *)a1 + 13), 0x500u, 0LL, 0LL);
  sub_180243D50(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v22, &stru_18064AB70, v23, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  return v7;
}
