/*
 * XREFs of sub_1805A8F04 @ 0x1805A8F04
 * Callers:
 *     sub_1805A9098 @ 0x1805A9098 (sub_1805A9098.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A9318 @ 0x1805A9318 (sub_1805A9318.c)
 */

__int64 __fastcall sub_1805A8F04(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned __int64 v5; // rbx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0LL;
  v10 = 0xFFFFLL;
  if ( a2[6] )
  {
    while ( 1 )
    {
      v11 = sub_1800B0548(a2, v5, &v14);
      v12 = v11;
      if ( v11 < 0 )
        break;
      if ( *(_DWORD *)(a1 + 40) == *(_DWORD *)(v14 + 40)
        && *(_DWORD *)(a1 + 44) == *(_DWORD *)(v14 + 44)
        && !(unsigned __int8)sub_1805A9318(a3, a4, v5) )
      {
        v10 = v5;
        goto LABEL_7;
      }
      if ( ++v5 >= a2[6] )
        goto LABEL_7;
    }
    sub_1800D1940(
      (int)retaddr,
      77,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
      v11);
    return v12;
  }
  else
  {
LABEL_7:
    *a5 = v10;
    return 0LL;
  }
}
