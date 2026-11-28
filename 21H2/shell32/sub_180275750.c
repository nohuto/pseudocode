/*
 * XREFs of sub_180275750 @ 0x180275750
 * Callers:
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 *     sub_18027550C @ 0x18027550C (sub_18027550C.c)
 *     sub_18027582C @ 0x18027582C (sub_18027582C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802739B8 @ 0x1802739B8 (sub_1802739B8.c)
 */

void __fastcall sub_180275750(__int64 a1, int a2, int a3, const WCHAR *a4, tagRECT *a5)
{
  HDC v9; // rdx
  void *v10; // rcx
  LONG v11; // eax
  POINT pPoint; // [rsp+50h] [rbp-48h] BYREF
  tagRECT pRect; // [rsp+58h] [rbp-40h] BYREF

  pPoint.x = 0;
  pPoint.y = 0;
  GetThemePosition(*(HTHEME *)(a1 + 176), a2, a3, 3401, &pPoint);
  v9 = *(HDC *)(a1 + 120);
  v10 = *(void **)(a1 + 176);
  v11 = pPoint.y + HIDWORD(*(_QWORD *)&a5->left);
  pRect = *a5;
  pRect.top = v11;
  DrawThemeTextEx(v10, v9, a2, a3, a4, -1, 0, &pRect, 0LL);
  sub_1802739B8(a1, &pRect.left);
}
