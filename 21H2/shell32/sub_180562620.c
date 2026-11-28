/*
 * XREFs of sub_180562620 @ 0x180562620
 * Callers:
 *     sub_180570790 @ 0x180570790 (sub_180570790.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD030 @ 0x1804AD030 (sub_1804AD030.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_1804D3470 @ 0x1804D3470 (sub_1804D3470.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 *     sub_180564F70 @ 0x180564F70 (sub_180564F70.c)
 */

__int64 __fastcall sub_180562620(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  _DWORD *v6; // rbx
  _QWORD *v7; // r13
  _QWORD *v8; // rax
  _QWORD *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // esi
  int v14; // edi
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // r12
  __int64 v18; // rsi
  int v19; // r15d
  int v20; // esi
  __int64 v21; // rdi
  int v22; // edi
  __int64 v23; // rsi
  __int64 result; // rax
  __int64 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+40h] [rbp-88h]
  _QWORD v28[2]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v29; // [rsp+60h] [rbp-68h]
  __int128 v30; // [rsp+70h] [rbp-58h]
  __int64 v31; // [rsp+80h] [rbp-48h]

  v3 = 0LL;
  v6 = a1;
  if ( a2 )
  {
    v7 = sub_180049F60(4);
    if ( v7 )
    {
      v8 = sub_180049F60(4);
      v9 = v8;
      if ( v8 )
      {
        if ( *((_QWORD *)v6 + 35) )
        {
          if ( !*(_DWORD *)a3 )
            sub_1804AD3D4(a3, 0LL, 0);
          v10 = *((_QWORD *)v6 + 27);
          v28[0] = 0LL;
          v31 = 0LL;
          v29 = 0LL;
          v28[1] = v10;
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v11 = 0LL;
          if ( (v6[92] & 0x2000000) != 0 )
            v11 = 0x10000000LL;
          *(_QWORD *)&v30 = v11;
          sub_180048510((int *)a3, (__int64)sub_1804AD030, (__int64)v28);
          sub_180048510((int *)a2, (__int64)sub_1804AD030, (__int64)v28);
          v12 = *(_DWORD *)a3;
          v13 = 0;
          v14 = 0;
          if ( *(int *)a3 > 0 )
          {
            v15 = 0LL;
            while ( 1 )
            {
              if ( v14 >= *(_DWORD *)a2 )
              {
LABEL_16:
                v6 = a1;
                break;
              }
              v26 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8 * v3);
              v25 = *(_QWORD *)(v15 + *(_QWORD *)(a2 + 8));
              v16 = sub_1804AD030(v26, v25, (__int64)v28);
              if ( v16 <= 0 )
              {
                ++v13;
                ++v3;
                if ( v16 < 0 )
                {
                  sub_18003EE20((__int64)v7, 0x7FFFFFFF, v26);
                  goto LABEL_15;
                }
              }
              else
              {
                sub_18003EE20((__int64)v9, 0x7FFFFFFF, v25);
              }
              ++v14;
              v15 += 8LL;
LABEL_15:
              v12 = *(_DWORD *)a3;
              if ( v13 >= *(_DWORD *)a3 )
                goto LABEL_16;
            }
          }
          if ( v13 < v12 )
          {
            v17 = 8LL * v13;
            do
            {
              sub_18003EE20((__int64)v7, 0x7FFFFFFF, *(_QWORD *)(*(_QWORD *)(a3 + 8) + v17));
              ++v13;
              v17 += 8LL;
            }
            while ( v13 < *(_DWORD *)a3 );
          }
          if ( v14 < *(_DWORD *)a2 )
          {
            v18 = 8LL * v14;
            do
            {
              sub_18003EE20((__int64)v9, 0x7FFFFFFF, *(_QWORD *)(v18 + *(_QWORD *)(a2 + 8)));
              ++v14;
              v18 += 8LL;
            }
            while ( v14 < *(_DWORD *)a2 );
          }
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 27) + 16LL))(*((_QWORD *)v6 + 27));
          v19 = 1;
        }
        else
        {
          sub_180054C10(v8);
          v9 = (_QWORD *)a2;
          v19 = 0;
          *((_QWORD *)v6 + 35) = sub_180049F60(*(_DWORD *)a2);
        }
        SendMessageW(*((HWND *)v6 + 30), 0xBu, 0LL, 0LL);
        if ( *((_QWORD *)v6 + 35) )
        {
          (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v6 + 248LL))(v6, 1LL);
          v20 = 0;
          if ( *(int *)v7 > 0 )
          {
            v21 = 0LL;
            do
            {
              (*(void (__fastcall **)(_DWORD *, _QWORD, __int64))(*(_QWORD *)v6 + 224LL))(
                v6,
                **(_QWORD **)(v21 + v7[1]),
                1LL);
              ++v20;
              v21 += 8LL;
            }
            while ( v20 < *(_DWORD *)v7 );
          }
          v22 = 0;
          if ( *(int *)v9 > 0 )
          {
            v23 = 0LL;
            do
            {
              (*(void (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 216LL))(
                v6,
                **(_QWORD **)(v23 + v9[1]),
                1LL,
                *(unsigned int *)(*(_QWORD *)(v23 + v9[1]) + 8LL));
              ++v22;
              v23 += 8LL;
            }
            while ( v22 < *(_DWORD *)v9 );
          }
          (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v6 + 248LL))(v6, 0LL);
        }
        if ( v19 )
          sub_180054C10(v9);
      }
      sub_180054C10(v7);
    }
  }
  SendMessageW(*((HWND *)v6 + 30), 0xBu, 1uLL, 0LL);
  sub_1805552FC((void **)v6 + 36);
  sub_180564CFC(v6);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 136LL))(v6);
  sub_180564F70(v6);
  (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v6 + 320LL))(v6, 0LL);
  result = sub_1804D3470();
  if ( !(_DWORD)result )
    result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 360LL))(v6);
  v6[92] &= ~8u;
  return result;
}
