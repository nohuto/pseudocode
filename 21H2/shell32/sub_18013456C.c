/*
 * XREFs of sub_18013456C @ 0x18013456C
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C4B14 @ 0x1804C4B14 (sub_1804C4B14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18013456C(_QWORD *a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  int v7; // eax
  int v8; // eax
  _DWORD *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = sub_1800657A4(*a1 + 216LL, *(_QWORD *)(*a1 + 936LL), (_BYTE *)a1[1]);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 6451, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return (unsigned int)v3;
  }
  if ( !*(_BYTE *)a1[1] )
  {
    v10 = 0LL;
    v5 = *a1;
    sub_180018090(&v10);
    v10 = 0LL;
    v6 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v5 + 464);
    if ( !v6 )
    {
      v3 = -2147019873;
LABEL_13:
      sub_180018090(&v10);
      return (unsigned int)v3;
    }
    v7 = (**v6)(v6, &stru_180620988, &v10);
    v3 = v7;
    if ( v7 >= 0 )
      v3 = 0;
    else
      sub_1800D1940((int)retaddr, 118, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v7);
    if ( v3 < 0 )
      goto LABEL_13;
    v8 = sub_1804C4B14(*a1 + 192LL, *a1, v10);
    v3 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940((int)retaddr, 6464, (int)"shell\\shell32\\listviewhost.cpp", v8);
      goto LABEL_13;
    }
    v9 = *(_DWORD **)(*a1 + 192LL);
    if ( v9 )
      LODWORD(v9) = *v9;
    if ( !(_DWORD)v9 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*a1 + 912LL) + 648LL))(
        *(_QWORD *)(*a1 + 912LL),
        0x1000000LL,
        0LL,
        0LL);
    sub_180018090(&v10);
  }
  return 0LL;
}
