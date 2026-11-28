/*
 * XREFs of ?_CanShowView@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698F4040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _CanShowView(struct IUnknown *punk, struct IShellItemArray *a2, int a3, int *a4)
{
  BOOL value; // [esp+Ch] [ebp-10h] BYREF
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  if ( IUnknown_QueryService(punk, &IID_IFrameManager, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 || value )
      *a4 = 2;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v7) < 0 )
    *a4 = 2;
  else
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return 0;
}
