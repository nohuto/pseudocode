/*
 * XREFs of sub_180034204 @ 0x180034204
 * Callers:
 *     sub_180034168 @ 0x180034168 (sub_180034168.c)
 * Callees:
 *     sub_1800342E4 @ 0x1800342E4 (sub_1800342E4.c)
 *     sub_1800343EC @ 0x1800343EC (sub_1800343EC.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_180034204(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rcx
  int v15; // eax
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp+20h] BYREF

  lpMem = 0LL;
  v5 = sub_1800343EC(a1, a2, &lpMem, pv);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( a3 )
    {
      v12 = sub_1800342E4(v6, &lpMem, a3);
      v13 = lpMem;
      LODWORD(v7) = v12;
    }
    else
    {
      while ( 1 )
      {
        v8 = *(_DWORD **)(a1 + 64);
        v9 = v8 ? *v8 : 0;
        if ( a3 >= v9 || v7 < 0 )
          break;
        v10 = sub_180049680(v8, a3);
        sub_1800342E4(v11, &lpMem, v10);
        ++a3;
      }
      v13 = lpMem;
      if ( lpMem )
        v15 = *(_DWORD *)lpMem;
      else
        v15 = 0;
      LODWORD(v7) = 0;
      if ( v15 > 0 )
        LODWORD(v7) = -2147467259;
    }
    if ( v13 )
      sub_1800C5110(v13);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v7;
}
