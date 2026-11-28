/*
 * XREFs of ?_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ @ 0x69B32466
 * Callers:
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CGKPAX@Z @ 0x69B328D0 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3 (-UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z @ 0x69B324ED (-_NavAndSelect@CNavigateAndSelectAsync@@AAEJPAUIShellBrowser@@PAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CNavigateAndSelectAsync::_InvokeThreadProc(CNavigateAndSelectAsync *this)
{
  HRESULT v2; // edi
  CNavigateAndSelectAsync *v3; // ecx
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  void **v7; // [esp+4h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-10h]
  IUnknown *v9; // [esp+8h] [ebp-Ch] BYREF
  struct IShellItem *v10; // [esp+Ch] [ebp-8h] BYREF

  v2 = UnMarshalFromGIT((int)&_GUID_000214e2_0000_0000_c000_000000000046, *((_DWORD *)this + 1), &v9, v5, v7);
  if ( v2 >= 0 )
  {
    v2 = UnMarshalFromGIT((int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, *((_DWORD *)this + 2), &v10, v6, v8);
    if ( v2 >= 0 )
    {
      v2 = CNavigateAndSelectAsync::_NavAndSelect(v3, v9, v10);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v9->Release)(v9->Release, v9);
  }
  return v2;
}
