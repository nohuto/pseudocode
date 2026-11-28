/*
 * XREFs of sub_1803FFF60 @ 0x1803FFF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002E558 @ 0x18002E558 (sub_18002E558.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180405A6C @ 0x180405A6C (sub_180405A6C.c)
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803FFF60(__int64 a1, HSTRING a2, HSTRING a3)
{
  int v6; // edi
  int v7; // eax
  LONG v8; // edi
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  LONG v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF

  v13 = 0LL;
  sub_180018090((__int64 *)&v13);
  v6 = sub_180405A6C(*(_QWORD *)(a1 + 88), &v13);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    *(_QWORD *)&v10 = 0x4B399F799F4C2855LL;
    *((_QWORD *)&v10 + 1) = 0xF3D5E12DD4E1D0A8uLL;
    v11 = 14;
    if ( (int)sub_18002E604(&v14, v13, 1u, (__int64)&v10, 1u) < 0
      || (v10 = xmmword_1806266A0, v11 = 14, v7 = sub_18002E558(&v14, &v10, &v12), v8 = v12, v7 < 0) )
    {
      v8 = 0;
    }
    if ( a2 )
      WindowsGetStringRawBuffer(a2, 0LL);
    if ( a3 )
      WindowsGetStringRawBuffer(a3, 0LL);
    v6 = sub_1804C2274(*(IUnknown **)(a1 + 64), (unsigned int)(v8 - 1) <= 1);
    sub_18001757C(&v14);
  }
  sub_180018090((__int64 *)&v13);
  return (unsigned int)v6;
}
