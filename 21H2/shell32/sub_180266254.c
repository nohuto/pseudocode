/*
 * XREFs of sub_180266254 @ 0x180266254
 * Callers:
 *     sub_1802634C0 @ 0x1802634C0 (sub_1802634C0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225C60 @ 0x180225C60 (sub_180225C60.c)
 */

__int64 __fastcall sub_180266254(__int64 a1, __int64 *a2, int a3)
{
  int v3; // ebx
  int *v4; // rcx
  __int64 *v5; // r15
  int v6; // ebp
  _QWORD *v7; // r12
  int v8; // esi
  __int64 v9; // rdi
  int v10; // r13d
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  _QWORD *v15; // r14
  int v17; // [rsp+28h] [rbp-70h]
  int v18; // [rsp+40h] [rbp-58h]
  HLOCAL hMem; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]

  v22 = a1;
  v3 = 0;
  v4 = (int *)*a2;
  v5 = a2;
  if ( *a2 )
    v6 = *v4;
  else
    v6 = 0;
  if ( v6 )
  {
    if ( v4 )
      sub_1800C4EE0((__int64)v4, (__int64)sub_180261DF0, 0LL);
    hMem = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v18 = sub_1800484CC(v6, 64, 8LL * v6, &hMem);
      v3 = v18;
      if ( v18 >= 0 )
      {
        v7 = hMem;
        v8 = 0;
        do
        {
          if ( v8 >= v6 )
            break;
          v9 = 0LL;
          v10 = v8 + 1;
          v11 = sub_180040E20(*v5, v8);
          if ( v8 + 1 < v6 )
          {
            do
            {
              v12 = sub_180040E20(*a2, v10);
              if ( lstrcmpiW(*(LPCWSTR *)v11, *(LPCWSTR *)v12) )
                break;
              ++v8;
              if ( !(_DWORD)v9 )
              {
                LODWORD(v9) = 1;
                *v7 = *(_QWORD *)(v11 + 8);
                *(_QWORD *)(v11 + 8) = 0LL;
              }
              v14 = (unsigned int)v9;
              v9 = (unsigned int)(v9 + 1);
              v7[v14] = *(_QWORD *)(v12 + 8);
              *(_QWORD *)(v12 + 8) = 0LL;
              if ( a3 == 1 && *(_DWORD *)(v12 + 16) < *(_DWORD *)(v11 + 16)
                || !a3 && *(_DWORD *)(v12 + 16) > *(_DWORD *)(v11 + 16) )
              {
                v11 = v12;
              }
              ++v10;
            }
            while ( v10 < v6 );
            v3 = v18;
            if ( (_DWORD)v9 )
            {
              v18 = sub_180225C60(*(const OLECHAR **)v11, v22 + 24, v13, v9, v7, v17, (void **)(v11 + 8));
              v3 = v18;
              v15 = v7;
              do
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 16LL))(*v15);
                ++v15;
                --v9;
              }
              while ( v9 );
            }
            v5 = a2;
          }
          ++v8;
        }
        while ( v3 >= 0 );
        LocalFree(v7);
        if ( v3 >= 0 && *v5 )
          sub_1800C4EE0(*v5, (__int64)sub_1800DD600, 0LL);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
