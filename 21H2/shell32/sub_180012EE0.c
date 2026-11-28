/*
 * XREFs of sub_180012EE0 @ 0x180012EE0
 * Callers:
 *     sub_180012E20 @ 0x180012E20 (sub_180012E20.c)
 *     sub_180428700 @ 0x180428700 (sub_180428700.c)
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 *     sub_18042ABD0 @ 0x18042ABD0 (sub_18042ABD0.c)
 * Callees:
 *     sub_180012FF4 @ 0x180012FF4 (sub_180012FF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180012EE0(__int64 a1, HDC a2, __int64 a3, unsigned int a4, int a5)
{
  int v9; // eax
  COLORREF v10; // edx
  int v11; // r12d
  COLORREF v12; // eax
  void *v13; // rdx
  COLORREF v14; // ebp
  HGDIOBJ v15; // rsi
  unsigned int v16; // ebx
  void *v18; // r10
  COLORREF pColor; // [rsp+30h] [rbp-48h] BYREF

  v9 = SetBkMode(a2, 1);
  v10 = *(_DWORD *)(a1 + 192);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v18 = *(void **)(a1 + 160);
    if ( v18 && GetThemeColor(v18, 1, (*(_DWORD *)(a1 + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v10 = pColor;
    }
    else
    {
      v10 = 0;
      pColor = 0;
    }
  }
  v12 = SetTextColor(a2, v10);
  v13 = *(void **)(a1 + 224);
  v14 = v12;
  if ( !v13 )
    v13 = (void *)sub_180012FF4(a1);
  v15 = SelectObject(a2, v13);
  v16 = (*(__int64 (__fastcall **)(__int64, HDC, __int64, _QWORD, int))(*(_QWORD *)a1 + 80LL))(a1, a2, a3, a4, a5);
  SelectObject(a2, v15);
  SetTextColor(a2, v14);
  SetBkMode(a2, v11);
  return v16;
}
