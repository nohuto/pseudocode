/*
 * XREFs of ?_GetPrintPropertyBag@@YGJPBUFINDPRINTERINFO@@PAPAUIPropertyBag@@@Z @ 0x69CCA93B
 * Callers:
 *     ?_FindPrinterThreadProc@@YGKPAX@Z @ 0x69CCA800 (-_FindPrinterThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall _GetPrintPropertyBag(LPCWSTR *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *v4; // esi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  *a2 = 0;
  v4 = 0;
  ppv = 0;
  if ( !*a1 && !a1[1] && !a1[2] )
    goto LABEL_15;
  v3 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v3 < 0 )
    goto LABEL_17;
  if ( *a1 )
    v3 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printName", *a1);
  if ( a1[1] && v3 >= 0 )
    v3 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printLocation", a1[1]);
  if ( a1[2] )
  {
    if ( v3 < 0 )
      goto LABEL_17;
    v3 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printModel", a1[2]);
  }
  if ( v3 >= 0 )
  {
    v4 = ppv;
    goto LABEL_15;
  }
LABEL_17:
  v4 = ppv;
  if ( ppv )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    return v3;
  }
LABEL_15:
  *a2 = v4;
  return v3;
}
