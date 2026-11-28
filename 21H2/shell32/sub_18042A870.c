/*
 * XREFs of sub_18042A870 @ 0x18042A870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804297A0 @ 0x1804297A0 (sub_1804297A0.c)
 */

int __fastcall sub_18042A870(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4)
{
  void *v4; // r10
  bool v9; // zf
  unsigned int v10; // ecx
  UINT v13; // r9d
  UINT v14; // r8d
  RECT pRect; // [rsp+30h] [rbp-58h] BYREF
  __m128i v16; // [rsp+40h] [rbp-48h] BYREF

  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    v9 = (*(_BYTE *)(a1 + 144) & 2) == 0;
    v10 = 4;
    pRect = *a3;
    if ( v9 )
      v10 = (a4 & 4 | 8) >> 2;
    DrawThemeBackground(v4, a2, 6, v10, &pRect, 0LL);
    (*(void (__fastcall **)(__int64, __m128i *, HDC, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, &v16, a2, a4);
    return sub_1804297A0(&v16, (__m128i *)a3);
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v13 = 8207;
      v14 = 10;
    }
    else
    {
      v13 = 24591;
      v14 = 6;
    }
    return DrawEdge(a2, a3, v14, v13);
  }
}
