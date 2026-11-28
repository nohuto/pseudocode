/*
 * XREFs of ?SetWatermark@CDefView@@UAGJPAUHBITMAP__@@W4VPWATERMARKFLAGS@@@Z @ 0x698BF970
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z @ 0x698BF3AE (-DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::SetWatermark(CDefView *this, HBITMAP a2, enum VPWATERMARKFLAGS a3)
{
  int v3; // esi
  _DWORD **v4; // ecx
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = -2147467259;
  v4 = (_DWORD **)*((_DWORD *)this + 163);
  if ( v4 )
  {
    v6[0] = 0;
    v6[4] = 0;
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
           **v4,
           v4,
           &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           v6);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, void *, HBITMAP, enum VPWATERMARKFLAGS))(*(_DWORD *)v6[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 12),
             v6[0],
             a2,
             a3);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  return v3;
}
