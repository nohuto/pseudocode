/*
 * XREFs of _WPP_SF_SDD@28 @ 0x69A356F5
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall WPP_SF_SDD(void *this, int a2, int a3, const unsigned __int16 *a4, char a5, char a6)
{
  const wchar_t *v6; // esi

  v6 = a4;
  if ( a4 )
    wcslen(a4);
  else
    v6 = L"NULL";
  return _EtwTraceMessage(a2, a3, 43, WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, this, v6);
}
