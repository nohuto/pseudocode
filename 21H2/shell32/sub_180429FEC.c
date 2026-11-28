/*
 * XREFs of sub_180429FEC @ 0x180429FEC
 * Callers:
 *     sub_180428E40 @ 0x180428E40 (sub_180428E40.c)
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_180429FEC(__int64 a1, HWND a2)
{
  void *v4; // rcx
  HTHEME v5; // rax
  void *v6; // rcx
  HTHEME result; // rax

  v4 = *(void **)(a1 + 160);
  if ( v4 )
    CloseThemeData(v4);
  v5 = OpenThemeData(a2, L"Edit");
  v6 = *(void **)(a1 + 168);
  *(_QWORD *)(a1 + 160) = v5;
  if ( v6 )
    CloseThemeData(v6);
  result = OpenThemeData(a2, L"Tooltip");
  *(_QWORD *)(a1 + 168) = result;
  return result;
}
