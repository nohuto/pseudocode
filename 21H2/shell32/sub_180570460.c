/*
 * XREFs of sub_180570460 @ 0x180570460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_180561FE0 @ 0x180561FE0 (sub_180561FE0.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_18056A7E0 @ 0x18056A7E0 (sub_18056A7E0.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180572670 @ 0x180572670 (sub_180572670.c)
 */

LONG_PTR __fastcall sub_180570460(__int64 a1, __int64 a2, unsigned int a3, WPARAM a4, __int64 a5)
{
  HWND v9; // rcx
  signed int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  HCURSOR CursorW; // rax
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 5u:
      if ( (*(_DWORD *)(a1 + 240) & 0x1000) != 0 )
        sub_180572670(a1 - 184);
      break;
    case 0x20u:
      if ( (*(_DWORD *)(a1 + 312) & 0x80000) != 0 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F89);
        SetCursor(CursorW);
        return 1LL;
      }
      break;
    case 0x3Du:
      return sub_18056A7E0(a1 + 192, a2, 61, a4, a5);
    case 0x207u:
      LODWORD(lParam) = (__int16)a5;
      v9 = *(HWND *)(a1 + 56);
      HIDWORD(lParam) = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)&lParam);
      if ( v10 >= 0 )
      {
        v11 = sub_18056355C(a1 - 184, v10, 0LL);
        v12 = v11;
        if ( v11 )
        {
          v13 = *(_QWORD **)(v11 + 24);
          if ( v13 )
            v13 = (_QWORD *)*v13;
          if ( v13 )
            sub_18056DF04(a1 - 184, v13, 0x31u, 0LL, 0LL);
          sub_180561620(v12);
        }
        sub_18055D2F8(*(IUnknown **)(*(_QWORD *)(a1 + 232) + 8LL), 0);
      }
      return 1LL;
  }
  return sub_180561FE0(a1, a2, a3, a4, a5);
}
