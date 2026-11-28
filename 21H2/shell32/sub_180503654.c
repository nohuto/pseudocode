/*
 * XREFs of sub_180503654 @ 0x180503654
 * Callers:
 *     sub_180501D08 @ 0x180501D08 (sub_180501D08.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805032A8 @ 0x1805032A8 (sub_1805032A8.c)
 */

BOOL __fastcall sub_180503654(__int64 a1, LONG *a2)
{
  RECT *v3; // rbx
  RECT v4; // xmm0
  LONG v5; // edx
  LONG v7; // eax
  LONG top; // ecx
  LONG v9; // ecx
  LONG v10; // eax
  LONG left; // edx
  double v12; // xmm6_8
  double v13; // xmm0_8
  RECT *p_rcSrc2; // r8
  RECT v16; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-30h] BYREF

  v3 = (RECT *)(a1 + 8);
  v4 = *(RECT *)(a1 + 8);
  v5 = a2[1];
  v7 = a2[3];
  v16 = v4;
  if ( *(_DWORD *)(a1 + 12) == v5 )
  {
    v16.bottom = v7;
  }
  else
  {
    top = v16.top;
    if ( *(_DWORD *)(a1 + 20) == v7 )
      top = v5;
    v16.top = top;
  }
  v9 = *a2;
  v10 = a2[2];
  rcSrc2 = v4;
  if ( v3->left == v9 )
  {
    rcSrc2.right = v10;
  }
  else
  {
    left = rcSrc2.left;
    if ( *(_DWORD *)(a1 + 16) == v10 )
      left = v9;
    rcSrc2.left = left;
  }
  v12 = sub_1805032A8(a1, &rcSrc2);
  v13 = sub_1805032A8(a1, &v16);
  p_rcSrc2 = &v16;
  if ( v13 <= v12 )
    p_rcSrc2 = &rcSrc2;
  return SubtractRect(v3, v3, p_rcSrc2);
}
