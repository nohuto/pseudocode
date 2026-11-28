/*
 * XREFs of sub_1804C5064 @ 0x1804C5064
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C5064(int **a1, __int64 a2)
{
  unsigned int v4; // r12d
  int v5; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // r13d
  LPARAM v11; // rdi
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rbp
  __int64 v15; // rax
  int *v16; // r14
  _WORD *v17; // r15
  int v18; // ecx
  int v19; // eax
  int v21; // [rsp+30h] [rbp-68h] BYREF
  LPARAM v22; // [rsp+38h] [rbp-60h]
  unsigned int v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a2 + 1032);
  if ( (v5 & 1) == 0 )
    goto LABEL_7;
  if ( (v5 & 0x20) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 912);
    if ( !v6 || (v7 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v21) < 0, v8 = v21, v7) )
      v8 = 0;
    if ( v8 > 1 )
    {
LABEL_7:
      v24 = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 936))(
             *(_QWORD *)(a2 + 936),
             &unk_180621100,
             &v24) >= 0 )
      {
        v9 = *a1 ? **a1 : 0;
        if ( v9 > 0 )
        {
          v4 = 1;
          sub_1800BF8DC(a2, 0);
          v10 = SendMessageW(*(HWND *)(a2 + 872), 0x1037u, 0LL, 0LL);
          v11 = v10;
          v22 = v10;
          SendMessageW(*(HWND *)(a2 + 872), 0x1036u, 0LL, v10 & 0xFEF7FFFF);
          if ( *a1 )
            v12 = **a1;
          else
            v12 = 0;
          if ( v12 > 0 )
          {
            v13 = 0LL;
            v14 = (unsigned int)v12;
            do
            {
              v15 = sub_180049680(*a1, v13);
              v16 = (int *)v15;
              if ( v15 )
              {
                v17 = (_WORD *)(v15 + 8 + *(unsigned __int16 *)(v15 + 8));
                LOWORD(v21) = *v17;
                *v17 = 0;
                if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v24 + 56LL))(
                       v24,
                       v15 + 8,
                       0LL,
                       &v23) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 936) + 48LL))(
                    *(_QWORD *)(a2 + 936),
                    a2 + 928);
                  v18 = v16[1];
                  v19 = *v16;
                  *(_DWORD *)(a2 + 888) |= 1u;
                  v25[0] = v19;
                  v25[1] = v18;
                  (*(void (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a2 + 912) + 368LL))(
                    *(_QWORD *)(a2 + 912),
                    v23,
                    v25);
                }
                *v17 = v21;
              }
              ++v13;
              --v14;
            }
            while ( v14 );
            v11 = v22;
          }
          if ( (v10 & 0x1080000) != 0 )
            SendMessageW(*(HWND *)(a2 + 872), 0x1036u, 0LL, v11);
          sub_1800BF8DC(a2, 1);
        }
      }
      sub_1800056F0(&v24);
    }
  }
  return v4;
}
