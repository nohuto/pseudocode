/*
 * XREFs of sub_1800527E0 @ 0x1800527E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052E3C @ 0x180052E3C (sub_180052E3C.c)
 *     sub_180053170 @ 0x180053170 (sub_180053170.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800527E0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_180053170(&v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 141LL, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v4);
  }
  else
  {
    if ( v8 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      v5 = -2147467259;
      goto LABEL_9;
    }
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_9:
    v7 = 25LL;
    goto LABEL_11;
  }
  v5 = sub_180052E3C(a1, a2);
  if ( v5 >= 0 )
    return 0LL;
  v7 = 26LL;
LABEL_11:
  sub_1800D1940(retaddr, v7, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
