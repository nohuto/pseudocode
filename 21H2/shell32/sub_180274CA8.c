/*
 * XREFs of sub_180274CA8 @ 0x180274CA8
 * Callers:
 *     sub_18027416C @ 0x18027416C (sub_18027416C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180276240 @ 0x180276240 (sub_180276240.c)
 *     sub_1802763B0 @ 0x1802763B0 (sub_1802763B0.c)
 *     sub_180276480 @ 0x180276480 (sub_180276480.c)
 *     sub_180276504 @ 0x180276504 (sub_180276504.c)
 *     sub_1802766EC @ 0x1802766EC (sub_1802766EC.c)
 */

__int64 __fastcall sub_180274CA8(_DWORD *a1)
{
  LONG v1; // edx
  int v3; // ecx
  LONG v4; // eax
  bool v5; // zf
  __int64 v6; // rcx
  __int64 result; // rax
  tagRECT rcDst; // [rsp+20h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-40h] BYREF
  RECT v10; // [rsp+40h] [rbp-30h] BYREF
  RECT v11; // [rsp+50h] [rbp-20h] BYREF

  rcDst.left = 0;
  v1 = 1;
  rcDst.top = 0;
  v3 = a1[36];
  v4 = 1;
  if ( v3 > 1 )
    v4 = v3;
  rcDst.right = v4;
  if ( (int)a1[37] > 1 )
    v1 = a1[37];
  v5 = a1[46] == 0;
  rcDst.bottom = v1;
  if ( !v5 )
  {
    rcSrc2 = 0LL;
    sub_1802763B0(a1, &rcSrc2);
    UnionRect(&rcDst, &rcDst, &rcSrc2);
  }
  v10 = 0LL;
  sub_180276240(a1, &v10);
  UnionRect(&rcDst, &rcDst, &v10);
  if ( (unsigned int)sub_1802766EC(a1) )
  {
    rcSrc2 = 0LL;
    sub_180276504(v6, &rcSrc2);
    v11 = 0LL;
    sub_180276480(a1, &v10, &rcSrc2, &v11);
    UnionRect(&rcDst, &rcDst, &v11);
  }
  a1[36] = rcDst.right - rcDst.left;
  result = (unsigned int)(rcDst.bottom - rcDst.top);
  a1[37] = result;
  return result;
}
