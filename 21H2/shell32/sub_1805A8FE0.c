/*
 * XREFs of sub_1805A8FE0 @ 0x1805A8FE0
 * Callers:
 *     sub_1805A9098 @ 0x1805A9098 (sub_1805A9098.c)
 * Callees:
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805A8FE0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0xFFFFLL;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && (v7 = 0LL, a2[6]) )
  {
    while ( 1 )
    {
      v8 = sub_1800B0548(a2, v7, &v12);
      v9 = v8;
      if ( v8 < 0 )
        break;
      v10 = v7;
      if ( (*(_BYTE *)(v12 + 56) & 1) == 0 )
        v10 = v6;
      ++v7;
      v6 = v10;
      if ( v7 >= a2[6] )
        goto LABEL_7;
    }
    sub_1800D1940((int)retaddr, 52, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp", v8);
    return v9;
  }
  else
  {
LABEL_7:
    *a5 = v6;
    return 0LL;
  }
}
