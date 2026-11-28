/*
 * XREFs of sub_180457834 @ 0x180457834
 * Callers:
 *     sub_1804572B8 @ 0x1804572B8 (sub_1804572B8.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 */

__int64 __fastcall sub_180457834(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, IUnknown **),
        __int64 a5,
        LPVOID **a6)
{
  int v10; // ebx
  __int64 v11; // r8
  LPVOID *v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  LPVOID *v16; // [rsp+40h] [rbp-58h] BYREF

  v16 = 0LL;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v10 = sub_18004867C((__int64)a1, 1, 8LL * a3, (void **)&v16);
    if ( v10 >= 0 )
    {
      v12 = v16;
      v13 = 0LL;
      do
      {
        if ( (unsigned int)v13 >= a3 )
          break;
        v14 = sub_1800916E0(a1, *(unsigned __int16 **)(a2 + 8 * v13), v11, a4, 1, 0LL, &v12[v13]);
        v13 = (unsigned int)(v13 + 1);
        v10 = v14;
      }
      while ( v14 >= 0 );
      if ( v10 < 0 )
        sub_1800BD5E4(v12, a3);
      else
        *a6 = v12;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
