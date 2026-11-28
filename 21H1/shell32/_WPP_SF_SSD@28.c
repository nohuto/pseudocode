/*
 * XREFs of _WPP_SF_SSD@28 @ 0x69A357F5
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_SSD(int a1, int a2, const unsigned __int16 *a3, const unsigned __int16 *a4, char a5)
{
  const wchar_t *v5; // esi

  v5 = a3;
  if ( a4 )
    wcslen(a4);
  if ( a3 )
    wcslen(a3);
  else
    v5 = L"NULL";
  return _EtwTraceMessage(a1, a2, 43, WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 67, v5);
}
