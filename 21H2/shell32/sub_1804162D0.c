/*
 * XREFs of sub_1804162D0 @ 0x1804162D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180253228 @ 0x180253228 (sub_180253228.c)
 *     sub_1804161C8 @ 0x1804161C8 (sub_1804161C8.c)
 *     sub_1804166A0 @ 0x1804166A0 (sub_1804166A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804162D0(__int64 a1, const WCHAR *a2, int a3)
{
  bool v6; // bp
  bool v7; // si
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  _DWORD *v10; // r8
  bool v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+24h] [rbp-44h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-40h] BYREF

  v6 = 0;
  v7 = 0;
  v12 = 0;
  v14 = 0LL;
  sub_180018090((__int64 *)&v14);
  if ( (int)sub_18000C634(a2, a3, &riid, (void **)&v14) >= 0 )
  {
    v6 = sub_1804161C8(v14, 0LL);
    sub_180253228((__int64)a2, &v12, 0LL);
    v7 = v12;
  }
  v8 = 1;
  if ( v6 && !v7 && (int)sub_1804166A0(a1, v14, &v13) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 16) == v13 )
    {
LABEL_12:
      v8 = 0;
    }
    else
    {
      v9 = *(_DWORD **)(a1 + 24);
      v10 = &v9[*(_QWORD *)(a1 + 32)];
      while ( v9 != v10 )
      {
        if ( *v9 == v13 )
          goto LABEL_12;
        ++v9;
      }
    }
  }
  sub_180018090((__int64 *)&v14);
  return v8;
}
