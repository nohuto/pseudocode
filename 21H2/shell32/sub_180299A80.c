/*
 * XREFs of sub_180299A80 @ 0x180299A80
 * Callers:
 *     sub_18029991C @ 0x18029991C (sub_18029991C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029AEA4 @ 0x18029AEA4 (sub_18029AEA4.c)
 */

__int64 __fastcall sub_180299A80(__int64 a1, HWND a2, IPropertyBag *a3, int a4)
{
  HWND DlgItem; // rax
  HWND v9; // rsi
  int v10; // eax
  unsigned int v11; // eax
  WCHAR String1[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR value[264]; // [rsp+240h] [rbp-248h] BYREF

  DlgItem = GetDlgItem(a2, 14176);
  v9 = DlgItem;
  if ( DlgItem )
  {
    v10 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
    if ( v10 != -1 )
    {
      v11 = SendMessageW(v9, 0x150u, v10, 0LL);
      sub_18029AEA4(a1, a2, a3, v11, a4);
    }
  }
  String1[0] = 0;
  if ( *(_DWORD *)(a1 + 40) && (int)sub_180092E30(String1, 260LL, a1 + 64) < 0 )
    String1[0] = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"Logo", value, 260);
  if ( lstrcmpiW(String1, value) )
    PSPropertyBag_WriteStr(a3, L"Logo", String1);
  return 0LL;
}
