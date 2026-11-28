/*
 * XREFs of sub_1803E3F80 @ 0x1803E3F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E3F80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  pvar.vt = 0;
  v3 = sub_180026198(a2, (__int64)&pvar);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( pvar.vt )
      *(_BYTE *)(a1 + 328) = pvar.iVal == -1;
    v4 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 95, (int)"shell\\shell32\\pincontrol.cpp", v3);
  }
  PropVariantClear(&pvar);
  return v4;
}
