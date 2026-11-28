/*
 * XREFs of sub_180528014 @ 0x180528014
 * Callers:
 *     sub_1805263E8 @ 0x1805263E8 (sub_1805263E8.c)
 *     sub_18052660C @ 0x18052660C (sub_18052660C.c)
 *     sub_18052681C @ 0x18052681C (sub_18052681C.c)
 *     sub_180526CA4 @ 0x180526CA4 (sub_180526CA4.c)
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805281F0 @ 0x1805281F0 (sub_1805281F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_180528014(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, ...)
{
  int v7; // ebx
  _QWORD *v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // esi
  __int64 i; // r10
  __int64 v12; // r15
  char v13; // di
  __int64 (__fastcall *v14)(__int64, LPVOID *); // rbx
  int v16; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v22; // [rsp+B0h] [rbp+70h] BYREF
  va_list va; // [rsp+B0h] [rbp+70h]
  __int64 v24; // [rsp+B8h] [rbp+78h]
  unsigned int *v25; // [rsp+C0h] [rbp+80h]
  unsigned int *v26; // [rsp+C8h] [rbp+88h]
  va_list va1; // [rsp+D0h] [rbp+90h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, unsigned int *);
  v26 = va_arg(va1, unsigned int *);
  v7 = 0;
  v8 = a6;
  v18 = a6[1];
  v9 = 0;
  v10 = v22;
  for ( i = (unsigned int)v22; v10 < v18; v8 = a6 )
  {
    if ( v9 >= (unsigned int)v24 || v7 < 0 )
      break;
    v12 = *(_QWORD *)(*v8 + 8 * i);
    v13 = 0;
    LOBYTE(v22) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 72LL))(v12, &v16);
    if ( v7 >= 0 )
    {
      if ( !v16 )
      {
        pv = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 24LL);
        CoTaskMemFree(0LL);
        v7 = v14(v12, &pv);
        if ( v7 >= 0 )
        {
          if ( a2 )
          {
            v7 = sub_1805281F0(pv, a1, (__int64 *)va);
            v13 = v22;
          }
          if ( v7 >= 0 && !v13 )
          {
            if ( a3 )
            {
              v7 = sub_1805281F0(pv, a3, (__int64 *)va);
              v13 = v22;
            }
            if ( v7 >= 0 && !v13 )
            {
              if ( a4 )
              {
                v7 = sub_1805281F0(pv, a4, (__int64 *)va);
                v13 = v22;
              }
              if ( v7 >= 0 && !v13 && a5 )
              {
                v7 = sub_1805281F0(pv, a5, (__int64 *)va);
                v13 = v22;
              }
            }
          }
        }
        CoTaskMemFree(pv);
      }
      if ( v7 >= 0 && !v13 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, v12);
        if ( v7 >= 0 )
          ++v9;
      }
    }
    i = ++v10;
  }
  if ( v25 )
    *v25 = v10;
  if ( v26 )
    *v26 = v9;
  return (unsigned int)v7;
}
