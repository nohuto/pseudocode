/*
 * XREFs of sub_18020F7E0 @ 0x18020F7E0
 * Callers:
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18021C670 @ 0x18021C670 (sub_18021C670.c)
 *     sub_1802207D4 @ 0x1802207D4 (sub_1802207D4.c)
 *     sub_180220B4C @ 0x180220B4C (sub_180220B4C.c)
 */

__int64 __fastcall sub_18020F7E0(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  unsigned __int64 v4; // rsi
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r14
  int v10; // ebx
  int *v11; // rsi
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-48h]

  v4 = a3;
  if ( a4 != -1 )
  {
    v7 = a1 - 32;
    if ( (unsigned int)sub_1802207D4(a1 - 32) )
    {
      hMem = 0LL;
      v9 = (unsigned int)v4;
      if ( is_mul_ok(v4, 4uLL) && (int)sub_1800484CC(v8, 64, 4 * v4, &hMem) >= 0 )
      {
        v10 = 0;
        if ( (_DWORD)v4 )
        {
          v11 = (int *)hMem;
          do
          {
            if ( (int)sub_18021C670(v7, *a2, &v14) >= 0 )
            {
              if ( v15 != -1 )
              {
                ++v10;
                *v11++ = v15;
              }
              sub_180035558(&v14);
              v15 = -1;
            }
            ++a2;
            --v9;
          }
          while ( v9 );
          if ( v10 )
            sub_180220B4C(v7, a4, (_DWORD)hMem, v10, 0LL);
        }
        LocalFree(hMem);
      }
    }
  }
  return 0LL;
}
