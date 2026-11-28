/*
 * XREFs of _GetSearchText@12 @ 0x69AA08C5
 * Callers:
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FB50 (-v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetSearchText@<eax>(IUnknown *punk@<ecx>, _WORD *a2@<edx>, int a3@<esi>, int a4)
{
  HRESULT v5; // edi
  void *ppvOut; // [esp+8h] [ebp-Ch] BYREF
  void *v8; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_SNavBar,
         &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **, int))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           OID_OSearchControl,
           &_GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
           &v8,
           a3);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, _WORD *, int))(*(_DWORD *)v8 + 48))(
             *(_DWORD *)(*(_DWORD *)v8 + 48),
             v8,
             a2,
             2084);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v5;
}
