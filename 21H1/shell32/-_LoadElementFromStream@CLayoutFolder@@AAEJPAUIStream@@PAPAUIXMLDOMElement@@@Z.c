/*
 * XREFs of ?_LoadElementFromStream@CLayoutFolder@@AAEJPAUIStream@@PAPAUIXMLDOMElement@@@Z @ 0x69B16447
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLayoutFolder::_LoadElementFromStream(
        CLayoutFolder *this,
        struct IStream *a2,
        struct IXMLDOMElement **a3)
{
  HRESULT v3; // edi
  __int16 v5; // [esp+Ch] [ebp-20h]
  LPVOID ppv; // [esp+20h] [ebp-Ch] BYREF
  __int16 v7; // [esp+24h] [ebp-8h]

  v3 = CoCreateInstance(&CLSID_DOMDocument, 0, 1u, &_GUID_2933bf81_7b36_11d2_b20e_00c04f983e60, &ppv);
  if ( v3 >= 0 )
  {
    v5 = 13;
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, __int16))(*(_DWORD *)ppv + 232))(
           *(_DWORD *)(*(_DWORD *)ppv + 232),
           ppv,
           v5);
    if ( v3 > 0 || !v7 )
      v3 = -2147467259;
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IXMLDOMElement **))(*(_DWORD *)ppv + 180))(
             *(_DWORD *)(*(_DWORD *)ppv + 180),
             ppv,
             a3);
      if ( v3 > 0 )
        v3 = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
