/*
 * XREFs of ?_TryCLSID@CCDBurn@@CGJABU_GUID@@W4EXTCOCREATEFLAGS@@H0PAPAX@Z @ 0x69A345A2
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z @ 0x69A2F22A (-_FillExtensionDPA@CCDBurn@@AAEJPAPAU_PSP@@IPAI@Z.c)
 *     ?_TryKey@CCDBurn@@CGJPBGHABU_GUID@@PAPAX@Z @ 0x69A34643 (-_TryKey@CCDBurn@@CGJPBGHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CCDBurn::_TryCLSID(IID *this, int a2, int a3, _DWORD *a4)
{
  HRESULT v4; // edi
  void *v6; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v7; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = _SHCoCreateInstance(this, 0, 0x17u, 1, 2u, &_GUID_2271dcca_74fc_4414_8fb7_c56b05ace2d7, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           &v7);
    if ( v4 >= 0 )
    {
      if ( v7 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v6)(
               **(_DWORD **)v6,
               v6,
               &_GUID_c02ea696_86cc_491e_9b23_74394a0444a8,
               a4);
      else
        v4 = -2147467263;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
