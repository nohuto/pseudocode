/*
 * XREFs of ?GetThumbnail@CTypedDataThumbnailHandler@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x69BE1E50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A6FF0 (-CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSI.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CTypedDataThumbnailHandler::GetThumbnail(
        CTypedDataThumbnailHandler *this,
        CTypedDataThumbnailHandler *a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  int v4; // esi
  int (__thiscall *v5)(_DWORD, int, const PROPERTYKEY *, int, _DWORD, GUID *, void **); // edi
  HRESULT HBITMAPFromParsingNames; // esi
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, unsigned int *); // edi
  unsigned int v10; // [esp+14h] [ebp-30h] BYREF
  CTypedDataThumbnailHandler *v11; // [esp+18h] [ebp-2Ch]
  PROPVARIANT pvar; // [esp+1Ch] [ebp-28h] BYREF
  unsigned int v13; // [esp+2Ch] [ebp-18h] BYREF
  void *v14[4]; // [esp+30h] [ebp-14h] BYREF
  int v15; // [esp+40h] [ebp-4h]

  v11 = this;
  *a3 = 0;
  *a4 = WTSAT_UNKNOWN;
  v14[0] = 0;
  v15 = 0;
  v4 = *((_DWORD *)this + 4);
  v5 = *(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, int, _DWORD, GUID *, void **))(*(_DWORD *)v4 + 40);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v14);
  HBITMAPFromParsingNames = v5(v5, v4, &PKEY_ImageParsingName, 1, 0, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v14);
  if ( HBITMAPFromParsingNames >= 0 )
  {
    pvar.vt = 0;
    LOBYTE(v15) = 1;
    HBITMAPFromParsingNames = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v14[0] + 20))(
                                *(_DWORD *)(*(_DWORD *)v14[0] + 20),
                                v14[0],
                                &PKEY_ImageParsingName,
                                &pvar);
    if ( HBITMAPFromParsingNames >= 0 )
    {
      v13 = 0;
      LOBYTE(v15) = 2;
      v7 = *((_DWORD *)v11 + 4);
      v8 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v7 + 16);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
      HBITMAPFromParsingNames = v8(v8, v7, &v13);
      if ( HBITMAPFromParsingNames >= 0 )
      {
        v10 = (unsigned int)a2;
        v11 = a2;
        HBITMAPFromParsingNames = CreateHBITMAPFromParsingNames((int)&pvar, (int *)&v10, 3, a3, a4);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v13);
    }
    PropVariantClear(&pvar);
  }
  v15 = 3;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v14);
  return HBITMAPFromParsingNames;
}
