/*
 * XREFs of sub_18012EF38 @ 0x18012EF38
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 * Callees:
 *     sub_18006517C @ 0x18006517C (sub_18006517C.c)
 *     sub_180066010 @ 0x180066010 (sub_180066010.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18041345C @ 0x18041345C (sub_18041345C.c)
 *     sub_180413550 @ 0x180413550 (sub_180413550.c)
 *     sub_18041390C @ 0x18041390C (sub_18041390C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18012EF38()
{
  bool v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  int v5; // edx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)sub_180066010(v1, &string) >= 0 )
    v0 = string != 0LL;
  WindowsDeleteString(string);
  if ( v0 && ((unsigned __int8)sub_18041390C() || sub_18006517C(v3)) )
  {
    v4 = sub_180413550();
    if ( v4 < 0 )
    {
      v5 = 557;
LABEL_8:
      sub_1800D1940(
        (int)retaddr,
        v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  else if ( sub_18006517C(v2) )
  {
    v4 = sub_18041345C();
    if ( v4 < 0 )
    {
      v5 = 561;
      goto LABEL_8;
    }
  }
  return 0LL;
}
