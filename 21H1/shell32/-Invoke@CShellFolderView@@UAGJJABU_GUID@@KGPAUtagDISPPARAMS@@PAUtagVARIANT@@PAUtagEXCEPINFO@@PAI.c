/*
 * XREFs of ?Invoke@CShellFolderView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CC62B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4 (-Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get_Script@CShellFolderView@@UAGJPAPAUIDispatch@@@Z @ 0x69CC6AB0 (-get_Script@CShellFolderView@@UAGJPAPAUIDispatch@@@Z.c)
 */

int __stdcall CShellFolderView::Invoke(
        CShellFolderView *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        unsigned int a4,
        struct _GUID *a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *pvarg,
        struct tagDISPPARAMS *a8,
        unsigned int *a9)
{
  int v9; // edi
  struct tagEXCEPINFO *v11; // [esp+0h] [ebp-20h]
  unsigned int *v12; // [esp+4h] [ebp-1Ch]
  struct IDispatch *v13; // [esp+18h] [ebp-8h] BYREF

  if ( a2 == (const struct _GUID *)-5500 )
  {
    if ( CShellFolderView::get_Script(this, &v13) >= 0 && v13 )
    {
      v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IDispatch *__hidden, DISPID, const IID *, LCID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *), struct IDispatch *, int, struct _GUID *, unsigned int, struct _GUID *, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagDISPPARAMS *, unsigned int *))v13->Invoke)(
             v13->Invoke,
             v13,
             -5500,
             a3,
             a4,
             a5,
             a6,
             pvarg,
             a8,
             a9);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDispatch *))v13->Release)(v13->Release, v13);
      return v9;
    }
    return -2147352573;
  }
  if ( a2 == (const struct _GUID *)-525 )
    return -2147352573;
  return CImpIDispatch::Invoke(
           a2,
           (int)this + 32,
           (CImpIDispatch *)a3,
           a4,
           a5,
           (unsigned int)a6,
           pvarg,
           a8,
           (struct tagVARIANT *)a9,
           v11,
           v12);
}
