/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AAEKK@Z @ 0x698B2D28 (-_AttributesOfItems@CDefFolderMenu@@AAEKK@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?_AddToRecentDocs@CDefFolderMenu@@AAEXXZ @ 0x698F7C5F (-_AddToRecentDocs@CDefFolderMenu@@AAEXXZ.c)
 *     ?IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z @ 0x698F9165 (-IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z.c)
 *     ?CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69904EEC (-CopyInvokeInfo@@YGXPAU_CMINVOKECOMMANDINFOEX@@PBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     _HDXA_LetHandlerProcessCommandEx@16 @ 0x69904F1F (_HDXA_LetHandlerProcessCommandEx@16.c)
 *     _SetAppStartingCursor@8 @ 0x69905D00 (_SetAppStartingCursor@8.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     _DeleteItemsInDataObject@16 @ 0x69A64264 (_DeleteItemsInDataObject@16.c)
 *     ?DCMIDMtoDFM@@YGJIPAI@Z @ 0x69A75E61 (-DCMIDMtoDFM@@YGJIPAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z @ 0x69A75FDD (-GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 *     ?_IsResourceVerb@CDefFolderMenu@@AAEHI@Z @ 0x69A77D32 (-_IsResourceVerb@CDefFolderMenu@@AAEHI@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AAEJPAUHWND__@@PBGK@Z @ 0x69A77F43 (-_ProcessLink@CDefFolderMenu@@AAEJPAUHWND__@@PBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AAEJXZ @ 0x69A77F85 (-_ProcessRename@CDefFolderMenu@@AAEJXZ.c)
 *     _SHLaunchPropSheet@12 @ 0x69ADF419 (_SHLaunchPropSheet@12.c)
 *     _DataObj_CanGoAsyncAndStartOpIfSo@4 @ 0x69CB2CDD (_DataObj_CanGoAsyncAndStartOpIfSo@4.c)
 */

HRESULT __stdcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  struct _CMINVOKECOMMANDINFO *v2; // esi
  HRESULT v3; // ebx
  HWND hwnd; // eax
  int v5; // edx
  HWND v6; // ecx
  int v7; // edx
  CDefFolderMenu *cbSize; // ecx
  unsigned __int16 *lpVerb_low; // eax
  unsigned __int16 v10; // bx
  HANDLE v11; // esi
  struct _DSA *v12; // ecx
  int v14; // eax
  int (__thiscall *v15)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, struct _CMINVOKECOMMANDINFO *, int *); // ecx
  int v16; // eax
  DWORD v17; // eax
  unsigned __int16 *AnsiOrUnicodeParam; // eax
  DWORD fMask; // ecx
  IUnknown *v20; // eax
  int (__thiscall *v21)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, DWORD, DWORD *); // ecx
  int (__thiscall *v22)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, DWORD, unsigned __int16 *); // ecx
  int v23; // eax
  bool v24; // zf
  LPSTREAM *hIcon; // esi
  IUnknown *v26; // ecx
  unsigned __int16 *v27; // [esp+30h] [ebp-2D0h]
  unsigned __int16 *v28; // [esp+30h] [ebp-2D0h]
  unsigned __int16 *v29; // [esp+30h] [ebp-2D0h]
  struct IStream **v30; // [esp+30h] [ebp-2D0h]
  struct IStream **v31; // [esp+30h] [ebp-2D0h]
  const void *v32; // [esp+30h] [ebp-2D0h]
  unsigned int *v33; // [esp+34h] [ebp-2CCh]
  unsigned int *v34; // [esp+34h] [ebp-2CCh]
  void **v35; // [esp+34h] [ebp-2CCh]
  unsigned int v36; // [esp+34h] [ebp-2CCh]
  int StackCookie; // [esp+3Ch] [ebp-2C4h]
  struct _CMINVOKECOMMANDINFO StackCookie_4; // [esp+40h] [ebp-2C0h] BYREF
  unsigned __int16 *v39; // [esp+64h] [ebp-29Ch] BYREF
  void *ppvOut[2]; // [esp+68h] [ebp-298h] BYREF
  int v41[3]; // [esp+70h] [ebp-290h] BYREF
  void *v42; // [esp+7Ch] [ebp-284h]
  unsigned __int16 v43[262]; // [esp+F0h] [ebp-210h] BYREF

  v39 = (unsigned __int16 *)-1;
  v2 = a2;
  v3 = 0;
  StackCookie_4.hIcon = a2;
  ppvOut[0] = (void *)(a2->cbSize >= 0x38 && (a2->fMask & 0x4000) != 0);
  hwnd = a2->hwnd;
  if ( hwnd )
  {
    v6 = (HWND)*((_DWORD *)this + 18);
    v5 = (int)a2->hwnd;
  }
  else
  {
    v5 = *((_DWORD *)this + 18);
    v6 = (HWND)v5;
  }
  StackCookie = v5;
  if ( !v6 )
    *((_DWORD *)this + 18) = hwnd;
  SetAppStartingCursor((unsigned int)v5 | 0x100000000LL, v6, v5);
  if ( a2->cbSize < 0x24 )
    goto LABEL_23;
  if ( *((_DWORD *)this + 16) )
  {
    v14 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 8, a2, 1);
    goto LABEL_27;
  }
  if ( ((int)a2->lpVerb & 0xFFFF0000) == 0 )
  {
    lpVerb_low = (unsigned __int16 *)LOWORD(a2->lpVerb);
    v39 = lpVerb_low;
    if ( (unsigned int)lpVerb_low < *((_DWORD *)this + 21) )
    {
      v3 = DCMIDMtoDFM((unsigned int)v27, v33);
      if ( v3 < 0 )
        goto LABEL_21;
    }
    else
    {
      cbSize = (CDefFolderMenu *)*((_DWORD *)this + 22);
      if ( lpVerb_low < (unsigned __int16 *)cbSize )
      {
        v17 = (DWORD)lpVerb_low - *((_DWORD *)this + 21);
      }
      else
      {
        if ( (unsigned int)lpVerb_low < *((_DWORD *)this + 23) )
        {
          v10 = (_WORD)lpVerb_low - (_WORD)cbSize;
          StackCookie_4.cbSize = (char *)lpVerb_low - (char *)cbSize;
          goto LABEL_15;
        }
        if ( (unsigned int)lpVerb_low >= *((_DWORD *)this + 24) )
          goto LABEL_23;
        v17 = (DWORD)lpVerb_low - *((_DWORD *)this + 23);
      }
      StackCookie_4.cbSize = v17;
    }
    goto LABEL_43;
  }
  if ( SHMapICIVerbToCmdID(&StackCookie_4, (const struct ICIVERBTOIDMAP *)v27, v33) >= 0 )
  {
    if ( (*((_BYTE *)this + 656) & 2) != 0 )
      goto LABEL_31;
    v3 = DCMIDMtoDFM((unsigned int)v28, v34);
LABEL_43:
    if ( (*((_BYTE *)this + 696) & 0x20) != 0 && CDefFolderMenu::_IsResourceVerb(cbSize, StackCookie_4.cbSize) )
      goto LABEL_21;
    AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                               (int)v2->lpParameters,
                                               v43,
                                               (const char *)0x104,
                                               v27,
                                               (unsigned int)v33);
    v39 = AnsiOrUnicodeParam;
    if ( StackCookie_4.cbSize == -5 )
    {
      if ( SHRestrictionLookup(
             0x4000000,
             0,
             &dword_69803420,
             &g_rgRestrictionItemValues,
             156,
             &g_lRestrictionsVersionNumber) )
      {
        goto LABEL_21;
      }
      AnsiOrUnicodeParam = v39;
    }
    else if ( StackCookie_4.cbSize == -4 )
    {
      AnsiOrUnicodeParam = (unsigned __int16 *)GetAnsiOrUnicodeParam(
                                                 (int)v2->lpDirectory,
                                                 v43,
                                                 (const char *)0x104,
                                                 v29,
                                                 (unsigned int)v35);
      v39 = AnsiOrUnicodeParam;
    }
    fMask = v2->fMask;
    StackCookie_4.lpVerb = (LPCSTR)AnsiOrUnicodeParam;
    StackCookie_4.lpParameters = (LPCSTR)*((_DWORD *)this + 19);
    StackCookie_4.lpDirectory = (LPCSTR)*((_DWORD *)this + 21);
    v20 = (IUnknown *)*((_DWORD *)this - 1);
    StackCookie_4.fMask = 28;
    StackCookie_4.hwnd = (HWND)fMask;
    StackCookie_4.nShow = (int)v2;
    StackCookie_4.dwHotKey = (DWORD)v20;
    if ( (fMask & 0x20000000) != 0 && *((_DWORD *)this + 14) )
    {
      ppvOut[0] = (void *)v2[1].lpDirectory;
      ppvOut[1] = (void *)v2[1].nShow;
      DataObj_SetBlob((struct IDataObject *)ppvOut, 8u, v29, (unsigned int)v35);
      v20 = (IUnknown *)*((_DWORD *)this - 1);
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), v20);
    v21 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, DWORD, DWORD *))(**((_DWORD **)this + 13) + 12);
    v3 = v21(
           v21,
           *((_DWORD *)this + 13),
           *((_DWORD *)this + 17),
           StackCookie,
           *((_DWORD *)this + 14),
           12,
           StackCookie_4.cbSize,
           &StackCookie_4.fMask);
    if ( v3 == -2147467263 )
    {
      v22 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, DWORD, unsigned __int16 *))(**((_DWORD **)this + 13) + 12);
      v3 = v22(
             v22,
             *((_DWORD *)this + 13),
             *((_DWORD *)this + 17),
             StackCookie,
             *((_DWORD *)this + 14),
             2,
             StackCookie_4.cbSize,
             v39);
    }
    IUnknown_SetSite(*((IUnknown **)this + 13), 0);
    if ( v3 != 1 )
      goto LABEL_21;
    v3 = 0;
    if ( !*((_DWORD *)this + 14) )
    {
      if ( StackCookie_4.cbSize != -10 && StackCookie_4.cbSize != -7 )
        goto LABEL_21;
      v23 = 0;
      v24 = StackCookie_4.cbSize == -10;
      goto LABEL_90;
    }
    cbSize = (CDefFolderMenu *)StackCookie_4.cbSize;
    if ( StackCookie_4.cbSize > 0xFFFFFFFB )
    {
      if ( StackCookie_4.cbSize == -4 )
      {
        v14 = CDefFolderMenu::_ProcessLink(
                (CDefFolderMenu *)((char *)this - 8),
                *((HWND *)StackCookie_4.hIcon + 2),
                v39,
                *((_DWORD *)StackCookie_4.hIcon + 1));
      }
      else
      {
        if ( StackCookie_4.cbSize != -1 )
        {
          Fire_ExplorerTelemetryFromSiteWithDataObject(StackCookie_4.cbSize, *((_DWORD *)this + 14));
          StackCookie_4.hIcon = (HANDLE)(StackCookie_4.cbSize != -2 ? 5 : 2);
          DataObj_SetBlob((struct IDataObject *)&StackCookie_4.hIcon, 4u, v29, (unsigned int)v35);
          if ( DataObj_CanGoAsyncAndStartOpIfSo(*((void **)this + 14)) )
          {
            StackCookie_4.hIcon = HANDLE_FLAG_INHERIT;
            DataObj_SetBlob((struct IDataObject *)&StackCookie_4.hIcon, 4u, v32, v36);
          }
          v26 = (IUnknown *)*((_DWORD *)this - 1);
          ppvOut[0] = 0;
          if ( IUnknown_ServiceExists(v26, (const GUID *)&SID_SiteWhereCommandsAffectView) >= 0
            && IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 &IID_IFolderView,
                 &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 ppvOut) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut[0] + 100))(
              *(_DWORD *)(*(_DWORD *)ppvOut[0] + 100),
              ppvOut[0],
              *((_DWORD *)this + 14));
          }
          OleSetClipboard(*((LPDATAOBJECT *)this + 14));
          cbSize = (CDefFolderMenu *)ppvOut[0];
          if ( ppvOut[0] )
          {
            (*(void (__thiscall **)(_DWORD, void *, bool))(*(_DWORD *)ppvOut[0] + 96))(
              *(_DWORD *)(*(_DWORD *)ppvOut[0] + 96),
              ppvOut[0],
              StackCookie_4.cbSize == -2);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 8))(
              *(_DWORD *)(*(_DWORD *)ppvOut[0] + 8),
              ppvOut[0]);
          }
          goto LABEL_21;
        }
        Fire_ExplorerTelemetryFromSiteWithDataObject(-1, *((_DWORD *)this + 14));
        if ( ((int)StackCookie_4.hwnd & 0x100000) != 0
          && DataObj_CanGoAsyncAndStartOpIfSo(*((void **)this + 14))
          && CTLocalAllocPolicy::Alloc((void *)0x10, (unsigned int)&StackCookie_4.hIcon, (unsigned int)v29, v35) >= 0 )
        {
          hIcon = (LPSTREAM *)StackCookie_4.hIcon;
          v3 = CoMarshalInterThreadInterfaceInStream(
                 &IID_IDataObject,
                 *((LPUNKNOWN *)this + 14),
                 (LPSTREAM *)StackCookie_4.hIcon);
          if ( v3 >= 0 )
          {
            if ( *((_DWORD *)this - 1) )
              v3 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, *((LPUNKNOWN *)this - 1), hIcon + 1);
            if ( v3 >= 0 )
            {
              hIcon[2] = (LPSTREAM)StackCookie;
              hIcon[3] = (LPSTREAM)StackCookie_4.hwnd;
              if ( !SHCreateThread(DeleteItemsThreadProc, hIcon, 8u, 0) )
                v3 = -2147467259;
              if ( v3 >= 0 )
                goto LABEL_21;
            }
          }
          SafeReleaseMarshalInterface(v30);
          SafeReleaseMarshalInterface(v31);
          LocalFree(hIcon);
        }
        v14 = DeleteItemsInDataObject(StackCookie, *((_DWORD *)this - 1), *((_DWORD *)this + 14));
      }
      goto LABEL_27;
    }
    if ( StackCookie_4.cbSize != -5 )
    {
      if ( StackCookie_4.cbSize != -13 )
      {
        if ( StackCookie_4.cbSize != -10 && StackCookie_4.cbSize != -7 )
          goto LABEL_21;
        v23 = 0;
        v24 = StackCookie_4.cbSize == -10;
LABEL_90:
        LOBYTE(v23) = v24;
        v14 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 8), *((HWND *)this + 18), v23);
        goto LABEL_27;
      }
      v14 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 8));
LABEL_27:
      v3 = v14;
      goto LABEL_21;
    }
    Fire_ExplorerTelemetryFromSiteWithDataObject(-5, *((_DWORD *)this + 14));
    if ( CDefFolderMenu::_AttributesOfItems((IDataObject **)this - 2, 0x40u) )
    {
      v14 = SHLaunchPropSheet(*((_DWORD *)this + 14), StackCookie_4.lpVerb, &CLSID_ShellFileDefExt);
      goto LABEL_27;
    }
LABEL_31:
    v3 = -2147467259;
    goto LABEL_21;
  }
  GetAnsiOrUnicodeParam((int)a2->lpVerb, (const unsigned __int16 *)v41, (const char *)0x40, v28, (unsigned int)v34);
  StackCookie_4.cbSize = -1;
  if ( LOWORD(v41[0]) )
  {
    v15 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, struct _CMINVOKECOMMANDINFO *, int *))(**((_DWORD **)this + 13) + 12);
    v16 = v15(
            v15,
            *((_DWORD *)this + 13),
            *((_DWORD *)this + 17),
            StackCookie,
            *((_DWORD *)this + 14),
            13,
            &StackCookie_4,
            v41);
    v2 = (struct _CMINVOKECOMMANDINFO *)StackCookie_4.hIcon;
    if ( v16 >= 0 )
      goto LABEL_43;
    v10 = StackCookie_4.cbSize;
  }
  else
  {
    v10 = -1;
  }
LABEL_15:
  CopyInvokeInfo(v41, (int *)v2);
  if ( ((int)v2->lpVerb & 0xFFFF0000) != 0 )
  {
    v11 = v42;
  }
  else
  {
    v11 = (HANDLE)v10;
    v42 = (void *)v10;
  }
  StackCookie_4.hIcon = 0;
  v12 = (struct _DSA *)*((_DWORD *)this + 27);
  *((_BYTE *)this + 104) = v39 == *((unsigned __int16 **)this + 25);
  v3 = HDXA_LetHandlerProcessCommandEx(v12, v41, (char *)&StackCookie_4.hIcon, (unsigned int *)&v39);
  if ( v3 >= 0 )
  {
    if ( StackCookie_4.hIcon != v11 )
    {
      if ( v39 )
        CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 8));
      goto LABEL_21;
    }
LABEL_23:
    v3 = -2147024809;
  }
LABEL_21:
  SetAppStartingCursor((unsigned int)StackCookie, (HWND)cbSize, v7);
  return v3;
}
