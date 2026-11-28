/*
 * XREFs of sub_1802BC6A0 @ 0x1802BC6A0
 * Callers:
 *     sub_18030F9F8 @ 0x18030F9F8 (sub_18030F9F8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BAA08 @ 0x1802BAA08 (sub_1802BAA08.c)
 *     sub_1802BD004 @ 0x1802BD004 (sub_1802BD004.c)
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 *     sub_1802BD3BC @ 0x1802BD3BC (sub_1802BD3BC.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 *     sub_1802BDAEC @ 0x1802BDAEC (sub_1802BDAEC.c)
 *     sub_1802BDB58 @ 0x1802BDB58 (sub_1802BDB58.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802BC6A0(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // r8d
  int v7; // r9d
  unsigned int v8; // r15d
  unsigned int v9; // r15d
  int v10; // eax
  _DWORD *v11; // rcx
  int v12; // r12d
  int i; // r15d
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 *v16; // rcx
  __int64 *v17; // rsi
  __int64 v18; // r15
  _BYTE v20[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v21; // [rsp+38h] [rbp-41h] BYREF
  __int64 v22; // [rsp+40h] [rbp-39h] BYREF
  int v23; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v25[8]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v26[8]; // [rsp+60h] [rbp-19h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v22 = 0LL;
  v4 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40))(
         *(_QWORD *)(a1 + 40),
         &stru_18061DF68,
         &v22);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v22 + 128LL))(v22, &v23, v25);
    if ( v4 >= 0 )
    {
      if ( a2 == v23 )
      {
        v4 = 1;
        goto LABEL_53;
      }
      sub_1802BDAEC(a1);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 256LL))(v22, a2, a2);
      if ( v4 < 0 )
        goto LABEL_53;
      memset(v26, 0, sizeof(v26));
      v5 = 0LL;
      v21 = 0LL;
      v4 = sub_1802BD464(a1, a2, a2, (unsigned int)&stru_18061DF68, (__int64)&v21);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v21)(v21, &stru_1806226F8, v26);
        v5 = v4 >= 0;
      }
      if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
      {
        LOBYTE(v6) = 1;
        if ( (int)sub_1802BD3BC(a1, a2, v6, v7, (__int64)&v26[v5]) >= 0 )
        {
          if ( v26[v5] )
            v5 = (unsigned int)(v5 + 1);
        }
      }
      v20[0] = 0;
      if ( v4 >= 0 )
      {
        v8 = 0;
        if ( *(_DWORD *)(a1 + 32) > 2u )
        {
          LOBYTE(v8) = *(_DWORD *)(a1 + 32) == 8;
          v9 = v8 + 1;
          do
          {
            if ( v9 >= *(_DWORD *)(a1 + 32) - 1 )
              break;
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, _QWORD *))(**(_QWORD **)(a1 + 40) + 32LL))(
                    *(_QWORD *)(a1 + 40),
                    v9,
                    &stru_1806226F8,
                    &v26[v5]);
            v4 = v10;
            if ( v10 >= 0 )
              v5 = (unsigned int)(v5 + 1);
            ++v9;
          }
          while ( v10 >= 0 );
          if ( v4 >= 0 )
          {
            v24 = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 40) + 32LL))(
                   *(_QWORD *)(a1 + 40),
                   (unsigned int)(*(_DWORD *)(a1 + 32) - 1),
                   &stru_1806226F8,
                   &v24);
            if ( v4 >= 0 )
            {
              v4 = sub_1802BDB58(a1, v24, a2, a2, (__int64)&v26[v5], (__int64)v20);
              if ( v4 >= 0 )
                LODWORD(v5) = v5 + 1;
            }
            sub_1800056F0(&v24);
LABEL_32:
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                     *(_QWORD *)(a1 + 40),
                     (unsigned int)v5,
                     v26);
              if ( v4 >= 0 )
              {
                if ( *(_DWORD *)(a1 + 32) <= 2u || v20[0] )
                {
                  v11 = *(_DWORD **)(*(_QWORD *)(a1 + 16) + 16LL);
                  v12 = v11 ? *v11 : 0;
                  for ( i = 0; i < v12; ++i )
                  {
                    v14 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), i);
                    v15 = v14;
                    if ( (*(_BYTE *)(v14 + 4) & 2) == 0 )
                    {
                      v16 = (__int64 *)(v14 + 72);
                      if ( *(_DWORD *)(a1 + 32) <= 2u )
                      {
                        *v16 = *(_QWORD *)(v14 + 16);
                        *(_QWORD *)(v14 + 16) = 0LL;
                        *(_BYTE *)(v14 + 103) = *(_BYTE *)(v14 + 96);
                        *(_BYTE *)(v14 + 96) = 0;
                      }
                      if ( v20[0] )
                      {
                        sub_1802BAA08(v16);
                        *(_BYTE *)(v15 + 103) = 0;
                      }
                    }
                  }
                }
                *(_DWORD *)(a1 + 32) = v5;
                sub_180034C40((__int64 *)(a1 + 48));
                v4 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v26[0])(
                       v26[0],
                       &stru_18061DF68,
                       a1 + 48);
                if ( v4 >= 0 )
                {
                  v4 = sub_1802BD004(a1, *(_QWORD *)(a1 + 48));
                  if ( v4 >= 0 )
                    goto LABEL_50;
                }
              }
            }
          }
        }
        else
        {
          do
          {
            if ( v8 >= 6 )
              break;
            if ( v8 != 3 )
            {
              v4 = sub_1802BD0F8(a1, v8, 0LL);
              if ( v4 >= 0 )
                v5 = (unsigned int)(v5 + 1);
            }
            ++v8;
          }
          while ( v4 >= 0 );
          if ( v4 >= 0 )
          {
            v4 = sub_1802BDB58(a1, *(_QWORD *)(a1 + 48), a2, a2, (__int64)&v26[v5], (__int64)v20);
            if ( v4 >= 0 )
            {
              LODWORD(v5) = v5 + 1;
              goto LABEL_32;
            }
          }
        }
      }
      if ( v21 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 280LL))(v21, 0LL);
LABEL_50:
      v17 = v26;
      v18 = 8LL;
      do
      {
        sub_180034C40(v17++);
        --v18;
      }
      while ( v18 );
      sub_180006170(&v21);
    }
  }
LABEL_53:
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_180006170(&v22);
  return (unsigned int)v4;
}
