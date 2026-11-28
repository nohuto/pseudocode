/*
 * XREFs of sub_18035F398 @ 0x18035F398
 * Callers:
 *     sub_18035E91C @ 0x18035E91C (sub_18035E91C.c)
 * Callees:
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_18035E4F4 @ 0x18035E4F4 (sub_18035E4F4.c)
 */

__int64 __fastcall sub_18035F398(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  int *v5; // rcx
  _QWORD *v6; // rsi
  int v7; // ebp
  __int64 v8; // r14
  int *v9; // rax
  int v10; // ecx
  int v11; // eax
  LPVOID v12; // rcx
  LPVOID v13; // rcx
  LPVOID v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120), &v16);
  if ( v4 >= 0 )
  {
    if ( v16 > 1 )
    {
      v5 = *(int **)(a1 + 160);
      if ( v5 )
        sub_180048510(v5, (__int64)sub_18035F520, a1);
      v4 = sub_18035E4F4(a1);
    }
    if ( v4 >= 0 )
    {
      v6 = (_QWORD *)(a1 + 168);
      v7 = 0;
      v4 = sub_1801E3010(v3, v2, (_QWORD *)(a1 + 168));
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *(int **)(a1 + 160);
          if ( v9 )
            v10 = *v9;
          else
            v10 = 0;
          if ( v7 >= v10 )
            break;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 40LL))(
                  *v6,
                  *(_QWORD *)(v8 + *((_QWORD *)v9 + 1)));
          ++v7;
          v8 += 8LL;
          v4 = v11;
        }
        while ( v11 >= 0 );
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          if ( *(_QWORD *)(a1 + 152) )
          {
            v4 = sub_180055CD8((__int64 *)(a1 + 152), &stru_18061D028, &v15, 1);
            if ( v4 >= 0 )
            {
              v12 = v15;
              *(_DWORD *)(a1 + 84) = 1;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 48LL))(v12);
              v13 = v15;
              *(_DWORD *)(a1 + 84) = 0;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
          else
          {
            v4 = -2147467259;
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v4;
}
