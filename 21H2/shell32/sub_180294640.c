/*
 * XREFs of sub_180294640 @ 0x180294640
 * Callers:
 *     sub_1802920E0 @ 0x1802920E0 (sub_1802920E0.c)
 *     sub_1802921C0 @ 0x1802921C0 (sub_1802921C0.c)
 *     sub_180292F00 @ 0x180292F00 (sub_180292F00.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180291968 @ 0x180291968 (sub_180291968.c)
 *     sub_18029438C @ 0x18029438C (sub_18029438C.c)
 *     sub_180294CD8 @ 0x180294CD8 (sub_180294CD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180294640(__int64 a1, int a2, unsigned int a3)
{
  int v6; // ebx
  unsigned int v7; // ebp
  bool v8; // al
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  unsigned int *v14; // r12
  bool v15; // al
  _BYTE v17[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-38h] BYREF

  v6 = sub_18029438C(a1);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80), &v19);
    if ( v6 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)v6;
        v8 = 0;
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116);
      }
      if ( !v8 )
      {
        v9 = *(_DWORD *)(a1 + 116);
        v10 = v9;
        do
        {
          v11 = v10;
          if ( v9 >= *(_DWORD *)(a1 + 112) || a2 && a3 < v7 )
            break;
          v18 = 0LL;
          v12 = *(_QWORD *)(a1 + 80);
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 56LL);
          sub_180018090(&v18);
          v14 = (unsigned int *)(a1 + 116);
          v6 = v13(v12, v19, *(unsigned int *)(a1 + 116), &unk_180621110, &v18);
          if ( v6 >= 0 )
          {
            v6 = sub_180294CD8(a1, v18, v17);
            if ( v6 >= 0 && !v17[0] )
            {
              if ( (unsigned int)sub_180291968((__int64 *)(a1 + 96), (_DWORD *)(a1 + 116)) )
              {
                v6 = 0;
                ++v7;
              }
              else
              {
                v6 = -2147024882;
              }
            }
          }
          sub_180018090(&v18);
          v9 = *v14 + 1;
          v10 = v9;
          *v14 = v9;
          v11 = v9;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
          if ( a2 )
          {
            if ( a3 < v7 )
              return 0;
            v15 = 0;
          }
          else
          {
            v15 = *(_DWORD *)(a1 + 112) == v11;
          }
          if ( !v15 )
            return (unsigned int)-2147024809;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v6;
}
