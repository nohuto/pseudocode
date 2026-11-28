/*
 * XREFs of sub_180335B1C @ 0x180335B1C
 * Callers:
 *     sub_180335928 @ 0x180335928 (sub_180335928.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032F75C @ 0x18032F75C (sub_18032F75C.c)
 *     sub_18032F858 @ 0x18032F858 (sub_18032F858.c)
 *     sub_18032F984 @ 0x18032F984 (sub_18032F984.c)
 */

int __fastcall sub_180335B1C(__int64 a1, HDC *a2, int a3)
{
  unsigned int v6; // eax
  unsigned int v7; // r14d
  LONG Height; // eax
  int v9; // edi
  unsigned int v10; // r15d
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
  v7 = v6;
  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  v9 = 0;
  rc.right = v7;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = Height;
  v10 = Height;
  if ( OffsetRect(&rc, a3, 0) )
    api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &rc, *(unsigned int *)(a1 + 200));
  if ( *(_BYTE *)(a1 + 2021) )
    return sub_18032F858(a1, a2, a3, v7, v10);
  sub_18032F75C(a1, a2, a3, v7, v10);
  LOBYTE(v9) = *(_BYTE *)(a1 + 2020) != 0;
  return sub_18032F984(a1, (int)a2, a3, v9);
}
