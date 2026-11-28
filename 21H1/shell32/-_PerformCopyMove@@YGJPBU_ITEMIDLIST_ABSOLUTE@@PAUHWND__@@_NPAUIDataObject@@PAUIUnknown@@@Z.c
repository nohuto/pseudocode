/*
 * XREFs of ?_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z @ 0x69C74AB0
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73BD0 (-Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_DoDragDrop@CCopyMoveToMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7466A (-_DoDragDrop@CCopyMoveToMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SimulateDropWithPasteSucceeded@28 @ 0x69A67A1D (_SimulateDropWithPasteSucceeded@28.c)
 */

void *__userpurge _PerformCopyMove@<eax>(
        HWND a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        CIDLDataObj *a4,
        int a5,
        struct IDataObject *a6,
        struct IUnknown *a7)
{
  void *v8; // esi
  int v9; // ecx
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  struct IDataObject *v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  ppv = 0;
  v14 = 0;
  v8 = (void *)SHBindToObject(0, a2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( (int)v8 < 0 )
    goto LABEL_6;
  v13[0] = 0;
  LOBYTE(v14) = 1;
  v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, HWND, GUID *, struct IDataObject **))(*(_DWORD *)ppv + 32))(
                 *(_DWORD *)(*(_DWORD *)ppv + 32),
                 ppv,
                 a1,
                 &_GUID_00000122_0000_0000_c000_000000000046,
                 v13);
  if ( (int)v8 >= 0 )
  {
    LOBYTE(v9) = (_BYTE)a3;
    v8 = (void *)SimulateDropWithPasteSucceeded(
                   v13[0],
                   a4,
                   v8,
                   (struct IDropTarget *)(4 * (unsigned __int8)a3 + 5),
                   v9,
                   (IDataObject_vtbl *)(((unsigned __int8)a3 ^ 1) + 1),
                   0,
                   0);
    STORAGE_SHAddToRecentDocs(1u, a2);
  }
  LOBYTE(v14) = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
  if ( (int)v8 < 0 )
  {
LABEL_6:
    if ( v8 != (void *)-2147023673 && v8 != (void *)-2144927744 )
      goto LABEL_8;
  }
  if ( v8 == (void *)1 )
  {
LABEL_8:
    IUnknown_EnableModeless(a5, 0);
    _ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x7664, (LPCWSTR)0x7665, 0x30u);
    IUnknown_EnableModeless(a5, 1);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v8;
}
