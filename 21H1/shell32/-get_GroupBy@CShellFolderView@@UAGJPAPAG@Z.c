/*
 * XREFs of ?get_GroupBy@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC68F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

HRESULT __userpurge CShellFolderView::get_GroupBy@<eax>(
        int a1@<edi>,
        int a2@<esi>,
        CShellFolderView *this,
        unsigned __int16 **a4)
{
  int v5; // ecx
  HRESULT v6; // edi
  void *v8; // [esp+4h] [ebp-24h] BYREF
  void *ppv; // [esp+8h] [ebp-20h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-1Ch] BYREF
  PROPERTYKEY propkey; // [esp+10h] [ebp-18h] BYREF

  if ( !a4 )
    return -2147467261;
  v6 = CShellFolderView::_CheckState(this);
  if ( v6 >= 0 )
  {
    v6 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v5 + 60))(
           ***(_DWORD ***)(v5 + 60),
           *(_DWORD *)(v5 + 60),
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *, _DWORD, int))(*(_DWORD *)v8 + 72))(
             *(_DWORD *)(*(_DWORD *)v8 + 72),
             v8,
             &propkey,
             0,
             a2);
      if ( v6 >= 0 )
      {
        v6 = PSGetPropertyDescription(&propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, int))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 &pv,
                 a1);
          if ( v6 >= 0 )
          {
            v6 = SHSysAllocString((const OLECHAR *)pv, a4);
            CoTaskMemFree(pv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v6;
}
