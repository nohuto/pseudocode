/*
 * XREFs of sub_180049114 @ 0x180049114
 * Callers:
 *     sub_180049010 @ 0x180049010 (sub_180049010.c)
 *     sub_1800490B0 @ 0x1800490B0 (sub_1800490B0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D7CCC @ 0x1802D7CCC (sub_1802D7CCC.c)
 *     sub_1802D8410 @ 0x1802D8410 (sub_1802D8410.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_180049114(__int64 a1, __int64 a2, unsigned int a3, int a4, int *a5, int a6)
{
  int v6; // r12d
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rbp
  int *v9; // rax
  int v10; // r15d
  int v11; // esi
  int v12; // edi
  __int64 v13; // rbx
  int v15; // r12d
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  char v20; // si
  __int64 v21; // rdi
  __int64 v22; // rax
  bool v23; // zf
  int v24; // eax
  int v25; // [rsp+30h] [rbp-C8h]
  int v27; // [rsp+38h] [rbp-C0h] BYREF
  int v28; // [rsp+3Ch] [rbp-BCh]
  __int64 v29; // [rsp+40h] [rbp-B8h]
  __int64 v30; // [rsp+48h] [rbp-B0h]
  _WORD v31[40]; // [rsp+60h] [rbp-98h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = a1;
  v28 = a4;
  v29 = a2;
  v30 = a1;
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(a1, &unk_18064C2A0);
  *a5 = -1;
  if ( (unsigned int)(a6 - 1) <= 1 )
  {
    v8 = (RTL_SRWLOCK *)(v7 + 24);
    AcquireSRWLockShared((PSRWLOCK)(v7 + 24));
    v9 = *(int **)(v7 + 16);
    v10 = 0;
    if ( v9 )
      v11 = *v9;
    else
      v11 = 0;
    v25 = v11;
    ReleaseSRWLockShared((PSRWLOCK)(v7 + 24));
    v12 = -2147467259;
    while ( 1 )
    {
      if ( v10 >= v11 )
        goto LABEL_13;
      AcquireSRWLockShared(v8);
      v13 = sub_180040E20(*(_QWORD *)(v7 + 16), v10);
      ReleaseSRWLockShared(v8);
      if ( v13 )
      {
        if ( *(_DWORD *)(v13 + 36) < v6 )
        {
          a1 = *(_QWORD *)v13;
          if ( *(_QWORD *)v13 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v29, a3) )
              break;
          }
        }
      }
LABEL_12:
      v7 = v30;
      ++v10;
      if ( v12 >= 0 )
        goto LABEL_13;
    }
    v15 = v10 + 5;
    v27 = v10 + 5;
    if ( a6 == 2 )
      v16 = *(_DWORD *)(v13 + 28);
    else
      v16 = *(_DWORD *)(v13 + 32);
    *a5 = v16;
    if ( v16 != -1 )
    {
LABEL_45:
      v6 = v28;
      v12 = -2147467259;
      if ( v16 != -1 )
        v12 = 0;
      goto LABEL_12;
    }
    AcquireSRWLockExclusive(v8);
    v19 = *(_DWORD *)(v13 + 28);
    if ( v19 == -1 )
    {
      v19 = sub_1802D8410(v18, v13);
      if ( v19 == -1 )
      {
        *(_QWORD *)(v13 + 28) = 0LL;
LABEL_44:
        ReleaseSRWLockExclusive(v8);
        v16 = *a5;
        goto LABEL_45;
      }
      *(_DWORD *)(v13 + 28) = v19;
    }
    if ( v19 > 0 )
    {
      if ( a6 != 2 )
      {
        if ( *(_DWORD *)(v13 + 32) == -1 && v15 < 15 )
        {
          v20 = 1;
          v21 = 0LL;
          do
          {
            if ( v21 >= 6 )
              break;
            v22 = Global_WindowsStorage_Untyped_rgshil(0LL, v17);
            if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v22 + 8 * v21) + 40LL))(
                   *(_QWORD *)(v22 + 8 * v21),
                   *(unsigned int *)(v13 + 28),
                   (unsigned int)v15) < 0 )
            {
              v20 = 0;
              if ( v21 > 0 )
                sub_180547514(0LL);
            }
            else
            {
              v20 = 1;
            }
            ++v21;
          }
          while ( v20 );
          v23 = v20 == 0;
          v11 = v25;
          if ( !v23 )
            *(_DWORD *)(v13 + 32) = v15;
        }
        v19 = *(_DWORD *)(v13 + 32);
        if ( v19 == -1 )
        {
          v31[0] = 0;
          v24 = api_ms_win_shlwapi_ie_l1_1_0_24(v13 + 8, v31, 39LL);
          if ( v24 < 0 )
            sub_180121B74(retaddr, 1017LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v24);
          sub_1802D7CCC(v31, &v27);
          v19 = *(_DWORD *)(v13 + 32);
        }
      }
      *a5 = v19;
    }
    goto LABEL_44;
  }
  v12 = -2147024809;
LABEL_13:
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(a1, &unk_18064A850);
  return (unsigned int)v12;
}
