/*
 * XREFs of sub_18030FAC0 @ 0x18030FAC0
 * Callers:
 *     sub_18030E04C @ 0x18030E04C (sub_18030E04C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18002ED04 @ 0x18002ED04 (sub_18002ED04.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 *     sub_1802BBE8C @ 0x1802BBE8C (sub_1802BBE8C.c)
 *     sub_1802BBEF8 @ 0x1802BBEF8 (sub_1802BBEF8.c)
 *     sub_1802BC150 @ 0x1802BC150 (sub_1802BC150.c)
 *     sub_1802BCADC @ 0x1802BCADC (sub_1802BCADC.c)
 *     sub_1802BCC08 @ 0x1802BCC08 (sub_1802BCC08.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18030FAC0(__int64 a1, int a2, IShellFolder *a3, __int64 a4)
{
  int v5; // r12d
  int v7; // edi
  int v8; // esi
  int v9; // ebx
  int **v10; // rax
  int v11; // r13d
  int i; // esi
  __int64 v13; // rax
  int v14; // edx
  unsigned int v15; // ecx
  __int64 v16; // r12
  const ITEMIDLIST *v17; // rax
  __int64 v18; // rax
  void (__fastcall ***v19)(_QWORD, void *, __int64); // rbx
  unsigned int v21; // [rsp+30h] [rbp-50h]
  int v22; // [rsp+34h] [rbp-4Ch]
  unsigned int v24; // [rsp+3Ch] [rbp-44h]
  __int64 v25; // [rsp+40h] [rbp-40h]
  int v26; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h]
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  void (__fastcall ***v29)(_QWORD, void *, __int64); // [rsp+60h] [rbp-20h] BYREF
  void (__fastcall ***v30)(_QWORD, void *, __int64); // [rsp+68h] [rbp-18h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h] BYREF

  psfParent = a3;
  v5 = a2;
  v7 = 0;
  if ( a2 )
    v8 = *(_DWORD *)(a4 + 8);
  else
    v8 = *(_DWORD *)(a4 + 12);
  v9 = sub_1802BBB88(*(_QWORD *)(a1 + 16), &v26);
  if ( v9 >= 0 )
  {
    v9 = sub_1802BBE8C(*(_QWORD *)(a1 + 16), v8);
    if ( v9 >= 0 )
    {
      v10 = *(int ***)(a4 + 48);
      if ( *v10 )
        v11 = **v10;
      else
        v11 = 0;
      v31 = 0LL;
      v9 = sub_1802BBEF8(*(_QWORD *)(a1 + 16), v24, (__int64)&stru_18061DF68, &v31);
      for ( i = 0; v9 >= 0; ++i )
      {
        if ( i >= v11 )
          break;
        v30 = 0LL;
        v13 = sub_180040E20(**(_QWORD **)(a4 + 48), i);
        v14 = *(_DWORD *)(v13 + 32);
        v22 = v14;
        v15 = *(_DWORD *)v13;
        v21 = *(_DWORD *)v13;
        if ( v14 == 1 )
        {
          if ( v5 )
            v16 = *(_QWORD *)(v13 + 48);
          else
            v16 = *(_QWORD *)(v13 + 56);
          if ( v16 )
          {
            v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 8) + 24LL))(*(_QWORD *)(v13 + 8));
            sub_18002ED04(psfParent, v17, 0, &v30);
            v18 = v31;
            v25 = v31;
            if ( v26 == 1 )
            {
              v19 = v30;
              v29 = v30;
              if ( v30 )
              {
                ((void (__fastcall *)(void (__fastcall ***)(_QWORD, void *, __int64)))(*v30)[1])(v30);
                v18 = v25;
              }
              v7 |= 1u;
            }
            else
            {
              v28 = 0LL;
              v7 |= 2u;
              v19 = 0LL;
            }
            v9 = sub_1802BC150(v16, (__int64)v19, v18, v21);
            if ( (v7 & 2) != 0 )
            {
              v7 &= ~2u;
              sub_1800056F0(&v28);
            }
            if ( (v7 & 1) != 0 )
            {
              v7 &= ~1u;
              sub_1800056F0((__int64 *)&v29);
            }
            v14 = 1;
            v15 = v21;
          }
          v5 = a2;
        }
        else
        {
          v9 = sub_1802BCC08(*(_QWORD *)(a1 + 16), v15, *(_BYTE *)(v13 + 36), *(_DWORD *)(v13 + 40));
          v15 = v21;
          v14 = v22;
        }
        if ( v9 >= 0 )
          v9 = sub_1802BCADC(*(_QWORD *)(a1 + 16), v15, v24, v14, 0, v30);
        sub_1800056F0((__int64 *)&v30);
      }
      sub_180006170(&v31);
    }
  }
  return (unsigned int)v9;
}
