/*
 * XREFs of ?_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z @ 0x69BE9C9E
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BE9800 (-OnInput@CPreviewThumbnailInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AAEHXZ @ 0x698B490E (-_HasSelection@CPreviewThumbnailInner@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x69CB28A9 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 */

HRESULT __thiscall CPreviewThumbnailInner::_LaunchContextMenu(IUnknown **this, const struct DirectUI::MouseEvent *a2)
{
  HRESULT MouseEventAbsolutePos; // edi
  BOOL HasSelection; // eax
  int v5; // edx
  const struct tagPOINT *v7; // [esp+0h] [ebp-38h]
  struct tagPOINT *v8; // [esp+4h] [ebp-34h]
  _DWORD v9[2]; // [esp+10h] [ebp-28h] BYREF
  int v10; // [esp+18h] [ebp-20h]
  void *ppvOut; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v12; // [esp+20h] [ebp-18h] BYREF
  unsigned int v13[4]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  MouseEventAbsolutePos = DUI_GetMouseEventAbsolutePos((struct DirectUI::Element *)v9, v7, v8);
  if ( MouseEventAbsolutePos >= 0 )
  {
    ppvOut = 0;
    v14 = 0;
    MouseEventAbsolutePos = IUnknown_QueryService(
                              this[35],
                              &IID_IFolderView,
                              &_GUID_000214e3_0000_0000_c000_000000000046,
                              &ppvOut);
    if ( MouseEventAbsolutePos >= 0 )
    {
      v12 = 0;
      LOBYTE(v14) = 1;
      MouseEventAbsolutePos = IUnknown_QueryService(
                                this[35],
                                &IID_IFolderView,
                                &_GUID_0811aebe_0b87_4c54_9e72_548cf649016b,
                                &v12);
      if ( MouseEventAbsolutePos >= 0 )
      {
        HasSelection = CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)this);
        v5 = 0;
        if ( HasSelection )
        {
          v10 = 144;
          v5 = 1;
        }
        else
        {
          v10 = 32;
        }
        v13[0] = 0;
        LOBYTE(v14) = 2;
        MouseEventAbsolutePos = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, unsigned int *))(*(_DWORD *)ppvOut + 60))(
                                  *(_DWORD *)(*(_DWORD *)ppvOut + 60),
                                  ppvOut,
                                  v5,
                                  &_GUID_000214e4_0000_0000_c000_000000000046,
                                  v13);
        if ( MouseEventAbsolutePos >= 0 )
          MouseEventAbsolutePos = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, _DWORD, _DWORD))(*(_DWORD *)v12 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v12 + 12),
                                    v12,
                                    v13[0],
                                    v10,
                                    v9[0],
                                    v9[1]);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
      }
      LOBYTE(v14) = 3;
      if ( v12 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  return MouseEventAbsolutePos;
}
