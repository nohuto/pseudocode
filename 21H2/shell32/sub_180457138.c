/*
 * XREFs of sub_180457138 @ 0x180457138
 * Callers:
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 */

__int64 __fastcall sub_180457138(__int64 a1, void **a2)
{
  unsigned int v3; // ebp
  unsigned int *v4; // rdi
  unsigned __int64 v5; // rcx
  LPITEMIDLIST *v6; // rsi
  unsigned int i; // ebx
  LPITEMIDLIST v8; // rax
  unsigned int *v10; // [rsp+20h] [rbp-48h] BYREF
  STGMEDIUM v11; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  memset(&v11, 0, sizeof(v11));
  v3 = 0;
  if ( (int)sub_180006F34(a1, (__int64)&v11, (__int64)&v10) >= 0 )
  {
    v4 = v10;
    v5 = *v10;
    *a2 = 0LL;
    if ( is_mul_ok(v5, 8uLL) && (int)sub_18004867C(v5, 1, 8 * v5, a2) >= 0 )
    {
      v6 = (LPITEMIDLIST *)*a2;
      for ( i = 0; i < *v4; ++i )
      {
        v8 = sub_180234C40(v4, i);
        if ( v8 )
        {
          ++v3;
          *v6++ = v8;
        }
      }
    }
    sub_180006ED0(v5, &v11);
  }
  return v3;
}
