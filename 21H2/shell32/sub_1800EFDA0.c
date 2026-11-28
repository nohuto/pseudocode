/*
 * XREFs of sub_1800EFDA0 @ 0x1800EFDA0
 * Callers:
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800EFE54 @ 0x1800EFE54 (sub_1800EFE54.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802F0AD0 @ 0x1802F0AD0 (sub_1802F0AD0.c)
 *     sub_1802F0B88 @ 0x1802F0B88 (sub_1802F0B88.c)
 */

__int64 __fastcall sub_1800EFDA0(__int64 a1, _BYTE *a2, _WORD *a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  _BYTE *v8; // rbx
  __int64 v10; // rcx
  unsigned int v11; // edi
  _BYTE v13[528]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = 0;
  v8 = a2;
  *a7 = 0;
  *a6 = 0;
  if ( a2 && (unsigned __int8)sub_1802F0B88(a1, a2, v13) )
  {
    if ( *a6 )
      return (unsigned int)sub_180092E30(a3, 260LL, (__int64)v13);
    v8 = v13;
  }
  v11 = sub_1800EFE54(a1, (_DWORD)v8, (_DWORD)a3, 260, *(_BYTE *)(a1 + 684));
  if ( a5 && v8 && (unsigned __int8)sub_1802F0AD0(v10, v8, a3) )
  {
    *a7 = 1;
    v11 = 0;
    *a6 = 1;
  }
  return v11;
}
