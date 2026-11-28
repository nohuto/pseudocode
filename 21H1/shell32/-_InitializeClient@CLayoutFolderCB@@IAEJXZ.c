/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IAEJXZ @ 0x69B162AF
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UAGJIIJ@Z @ 0x69B14B70 (-RealMessage@CLayoutFolderCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  HRESULT v2; // edi
  const struct _GUID *v4; // [esp+0h] [ebp-14h]
  const struct _GUID *v5; // [esp+4h] [ebp-10h]
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v2 = -2147467263;
  if ( !IsEqualGUID(v4, v5) )
  {
    v2 = _SHCoCreateInstance(
           (IID *)((char *)this + 40),
           0,
           0x401u,
           1,
           2u,
           &_GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             *((_DWORD *)this + 5),
             *((_DWORD *)this + 14));
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v2;
}
