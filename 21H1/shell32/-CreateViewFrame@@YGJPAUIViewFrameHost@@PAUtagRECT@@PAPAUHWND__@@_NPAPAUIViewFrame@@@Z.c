/*
 * XREFs of ?CreateViewFrame@@YGJPAUIViewFrameHost@@PAUtagRECT@@PAPAUHWND__@@_NPAPAUIViewFrame@@@Z @ 0x698B0595
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CreateViewFrame@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        struct IViewFrameHost *a4,
        struct tagRECT *a5,
        HWND *a6,
        bool a7,
        struct IViewFrame **a8)
{
  HRESULT v8; // edi
  void *v9; // ecx
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  *a6 = 0;
  ppv = 0;
  v8 = SHCoCreateInstance(0, &CLSID_DUIShellViewFrame, 0, &_GUID_12e418eb_5c72_4b3e_bf6b_7cf6aee4a1e5, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, struct IViewFrameHost *, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a2,
           a1,
           (unsigned __int8)a5,
           a4,
           a3);
    if ( v8 >= 0 )
    {
      v9 = ppv;
      *a6 = (HWND)ppv;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v8;
}
