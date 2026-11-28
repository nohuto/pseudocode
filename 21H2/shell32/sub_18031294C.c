/*
 * XREFs of sub_18031294C @ 0x18031294C
 * Callers:
 *     sub_1803120E0 @ 0x1803120E0 (sub_1803120E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803127D8 @ 0x1803127D8 (sub_1803127D8.c)
 *     sub_180312D44 @ 0x180312D44 (sub_180312D44.c)
 */

__int64 __fastcall sub_18031294C(__int64 a1, HDC a2, tagRECT *a3, COLORREF a4, int a5, unsigned int a6, int a7)
{
  int v10; // ebx
  LONG left; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // edi
  unsigned int v15; // r9d
  int v16; // eax
  tagRECT v18; // [rsp+30h] [rbp-61h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-51h] BYREF
  tagTEXTMETRICW tm; // [rsp+50h] [rbp-41h] BYREF

  rc = *a3;
  GetTextMetricsW(a2, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  v10 = sub_1803127D8(a1, a2, &rc, a4, 1);
  if ( v10 >= 0 )
  {
    InflateRect(&rc, -1, -1);
    if ( a7 )
      return (unsigned int)sub_180312D44(a1, a2, &rc, &rc, a4, a5, *(_QWORD *)&v18.left, *(_QWORD *)&v18.right);
    left = rc.left;
    v13 = (unsigned int)(rc.right - rc.left) >> 3;
    v14 = a6 % (rc.right - rc.left);
    v15 = v14 - v13;
    if ( v14 < v13 )
    {
      if ( a6 > rc.right - rc.left )
      {
        v18 = rc;
        v18.left = rc.right + a6 % (rc.right - rc.left) - v13;
        v16 = ((__int64 (__fastcall *)(__int64, HDC, tagRECT *, tagRECT *, COLORREF, int))sub_180312D44)(
                a1,
                a2,
                &rc,
                &v18,
                a4,
                a5);
        left = rc.left;
        v10 = v16;
      }
      v15 = 0;
    }
    if ( v10 >= 0 )
    {
      v18 = rc;
      v18.left = v15 + rc.left;
      v18.right = v14 + left;
      return (unsigned int)sub_180312D44(a1, a2, &rc, &v18, a4, a5, *(_QWORD *)&v18.left, *(_QWORD *)&v18.right);
    }
  }
  return (unsigned int)v10;
}
