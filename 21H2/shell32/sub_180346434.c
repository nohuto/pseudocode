/*
 * XREFs of sub_180346434 @ 0x180346434
 * Callers:
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180343020 @ 0x180343020 (sub_180343020.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 *     sub_180345720 @ 0x180345720 (sub_180345720.c)
 *     sub_1803457AC @ 0x1803457AC (sub_1803457AC.c)
 *     sub_180345F7C @ 0x180345F7C (sub_180345F7C.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234F64 @ 0x180234F64 (sub_180234F64.c)
 *     sub_180342430 @ 0x180342430 (sub_180342430.c)
 *     sub_18034384C @ 0x18034384C (sub_18034384C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180346434(const ITEMIDLIST *a1, _QWORD *a2)
{
  int v3; // edi
  const WCHAR **v4; // rsi
  unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v4 = 0LL;
    pv = 0LL;
    v5 = (unsigned __int16 *)sub_18008A528(a1, -1091633144);
    if ( !v5 )
    {
      v3 = -2147418113;
LABEL_16:
      CoTaskMemFree(v4);
      return (unsigned int)v3;
    }
    if ( v5[1] )
    {
      if ( v5[1] != 1 )
      {
        v3 = -2147418113;
LABEL_11:
        if ( v3 >= 0 )
        {
          pv = 0LL;
          v3 = sub_18004867C(v6, 1, 0x20uLL, &pv);
          v8 = pv;
          if ( v3 >= 0 )
          {
            *(_QWORD *)pv = v4[1];
            v8[1] = v4[2];
            v3 = sub_180234F64(v4[3], v4[4], (__int64)v8);
            if ( v3 >= 0 )
            {
              v9 = v8;
              v8 = 0LL;
              *a2 = v9;
            }
          }
          CoTaskMemFree(v8);
        }
        goto LABEL_16;
      }
      v7 = sub_180342430((__int64)v5, *v5, &pv);
    }
    else
    {
      v7 = sub_18034384C((__int64)v5, &pv);
    }
    v3 = v7;
    v4 = (const WCHAR **)pv;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
