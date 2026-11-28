/*
 * XREFs of ?_CreateDefaultPropBag@CCDBurn@@AAEJABU_GUID@@PAPAX@Z @ 0x69A2D2D6
 * Callers:
 *     ?InitNew@CCDBurn@@UAGJXZ @ 0x69A2A090 (-InitNew@CCDBurn@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z @ 0x69A30B49 (-_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z.c)
 */

HRESULT __thiscall CCDBurn::_CreateDefaultPropBag(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  int v3; // ecx
  HRESULT v4; // edi
  unsigned __int16 *v6; // [esp+0h] [ebp-40h]
  unsigned int v7; // [esp+4h] [ebp-3Ch]
  void *ppv; // [esp+Ch] [ebp-34h] BYREF
  int pvData; // [esp+10h] [ebp-30h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-2Ch] BYREF
  WCHAR value[18]; // [esp+18h] [ebp-28h] BYREF

  *a3 = 0;
  v4 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v4 >= 0 )
  {
    CCDBurn::_GetVolumeLabel(value, v3, v6, v7);
    PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"Disc Label", value);
    pcbData = 4;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
            L"Auto Close Wizard",
            0,
            &pvData,
            &pcbData)
      && pvData )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"Auto Close Wizard", 1);
    }
    v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
