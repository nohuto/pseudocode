/*
 * XREFs of sub_1804C9200 @ 0x1804C9200
 * Callers:
 *     sub_1804C9200 @ 0x1804C9200 (sub_1804C9200.c)
 *     sub_1804C9300 @ 0x1804C9300 (sub_1804C9300.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180461AF8 @ 0x180461AF8 (sub_180461AF8.c)
 *     sub_1804C9200 @ 0x1804C9200 (sub_1804C9200.c)
 *     sub_1804C9D30 @ 0x1804C9D30 (sub_1804C9D30.c)
 */

__int64 __fastcall sub_1804C9200(__int64 a1, int a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  *(_DWORD *)(a1 + 1096) = a2;
  *(_WORD *)(a1 + 1100) = 0;
  *(_DWORD *)(a1 + 1620) = 0;
  result = 2147942487LL;
  if ( (a2 & 8) != 0 )
  {
    result = sub_1804C9D30(a1, a3, v7);
    if ( (int)result >= 0 )
      return sub_1804C9200(a1, 2LL, v7);
    return result;
  }
  if ( !a3 )
  {
    if ( a2 != 2 )
      return result;
    goto LABEL_14;
  }
  if ( *a3 && a2 )
  {
    if ( a2 != 1 || *a3 == 46 )
    {
      v5 = 260LL;
      v6 = 576LL;
    }
    else
    {
      *(_WORD *)(a1 + 576) = 46;
      v5 = 259LL;
      v6 = 578LL;
    }
    sub_180092E30((_WORD *)(v6 + a1), v5, (__int64)a3);
LABEL_14:
    sub_180461AF8((__int64 *)(a1 + 8), 0xFFFFFFFF80000000uLL, a1 + 576, 0LL, 131103);
    return 0LL;
  }
  return result;
}
