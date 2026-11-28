/*
 * XREFs of ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4BC2 (-GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ @ 0x698B5F93 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     ?QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698BA650 (-QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDUIViewFrame::Invoke(
        void *ecx0,
        IUnknown **this,
        int a3,
        const struct _GUID *a4,
        unsigned int a5,
        unsigned __int16 a6,
        struct tagDISPPARAMS *a7,
        struct tagVARIANT *a8,
        struct tagEXCEPINFO *a9,
        unsigned int *a10)
{
  const WCHAR *v10; // ebx
  HRESULT Window; // edi
  int v13; // ecx
  HRESULT v14; // eax
  void (__stdcall *v15)(struct IUnknown *, int); // [esp+0h] [ebp-30h]
  int v16; // [esp+4h] [ebp-2Ch]
  HWND phwnd; // [esp+10h] [ebp-20h] BYREF
  LPCWSTR value; // [esp+14h] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-18h] BYREF
  _BYTE v20[16]; // [esp+1Ch] [ebp-14h] BYREF

  phwnd = (HWND)a7;
  if ( a8 )
  {
    *(_QWORD *)&a8->vt = 0LL;
    a8->llVal = 0LL;
  }
  v10 = 0;
  Window = 0;
  switch ( a3 )
  {
    case 198:
    case 200:
    case 220:
      goto LABEL_18;
    case 199:
      if ( !this[46] )
      {
        Window = IUnknown_GetWindow(this[7], &phwnd);
        if ( Window >= 0 )
        {
          Window = SHGetIDListFromObject(this[11], &ppidl);
          if ( Window >= 0 )
          {
            Window = GetLayoutDefinitionAllowRedirect(0, (int)phwnd, (int)(this + 20), &value);
            if ( Window >= 0 )
            {
              Window = CDUIViewFrame::SetLayoutDefinition(
                         (CDUIViewFrame *)(this - 3),
                         (struct IFrameLayoutDefinition *)value);
              (*(void (__thiscall **)(_DWORD, LPCWSTR))(*(_DWORD *)value + 8))(*(_DWORD *)(*(_DWORD *)value + 8), value);
            }
            CoTaskMemFree(ppidl);
          }
        }
      }
      goto LABEL_11;
    case 201:
      CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)(this - 5));
      goto LABEL_11;
    case 205:
    case 212:
    case 215:
      Window = CDUIViewFrame::QueryService(
                 (CDUIViewFrame *)(this + 1),
                 (GUID *)&SID_PerLayoutPropertyBag,
                 &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 (void **)&ppidl);
      if ( Window < 0 )
        goto LABEL_11;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      goto LABEL_28;
    case 207:
      this[43] = 0;
      CDUIViewFrame::_CheckForLayoutChangeOnContentsChange((CDUIViewFrame *)(this - 5));
      if ( !this[42] )
      {
        this[40] = (IUnknown *)1;
        goto LABEL_11;
      }
      if ( this[43] )
        goto LABEL_11;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v13, 1, v20);
      goto LABEL_18;
    case 217:
      if ( this[42] )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(ecx0, 1, v20);
LABEL_18:
        DUI_WalkIUnknownElements(0, v15, v16);
      }
      else
      {
        this[41] = (IUnknown *)1;
      }
LABEL_11:
      if ( a8 )
      {
        a8->vt = 11;
        a8->iVal = (Window < 0) - 1;
      }
      return Window;
    case 218:
      Window = CDUIViewFrame::QueryService(
                 (CDUIViewFrame *)(this + 1),
                 (GUID *)&SID_PerLayoutPropertyBag,
                 &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 (void **)&ppidl);
      if ( Window < 0 )
        goto LABEL_11;
      value = 0;
      if ( phwnd && *(_DWORD *)phwnd )
      {
        v14 = VariantToStringAlloc(*(const VARIANT *const *)phwnd, (PWSTR *)&value);
        v10 = value;
        Window = v14;
      }
      else
      {
        Window = -2147467259;
      }
      if ( Window >= 0 )
      {
        PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", v10);
        CoTaskMemFree((LPVOID)value);
      }
LABEL_28:
      (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
        ppidl);
      goto LABEL_11;
    default:
      Window = -2147352573;
      goto LABEL_11;
  }
}
