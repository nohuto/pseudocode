/*
 * XREFs of sub_180359450 @ 0x180359450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802929B0 @ 0x1802929B0 (sub_1802929B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180359450(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  const WCHAR *v5; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  v3 = sub_180026198(a2, (__int64)&pvar);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( pvar.vt )
    {
      v5 = sub_1802929B0((__int64)&pvar);
      sub_1800C69B8((LPVOID *)(a1 + 328), (__int64)v5, 0xFFFFFFFFFFFFFFFFuLL);
    }
    v4 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 151, (int)"shell\\shell32\\pathcontrol.cpp", v3);
  }
  PropVariantClear(&pvar);
  return v4;
}
