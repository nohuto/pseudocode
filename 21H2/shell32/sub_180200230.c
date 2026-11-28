/*
 * XREFs of sub_180200230 @ 0x180200230
 * Callers:
 *     sub_18016288A @ 0x18016288A (sub_18016288A.c)
 *     sub_18016289C @ 0x18016289C (sub_18016289C.c)
 *     sub_1801628AE @ 0x1801628AE (sub_1801628AE.c)
 *     sub_180163EF7 @ 0x180163EF7 (sub_180163EF7.c)
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_47 @ 0x1802B09CA (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_47.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180200230(HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
