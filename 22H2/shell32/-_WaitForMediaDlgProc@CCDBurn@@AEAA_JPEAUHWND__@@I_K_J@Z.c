/*
 * XREFs of ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F9BDC
 * Callers:
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801FA9B0 (-s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotifyDeregister @ 0x180074CA0 (SHChangeNotifyDeregister.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801ED150 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801ED1EC (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1801F0604 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801F3EF0 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1801F4658 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1801F5D28 (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801F63C4 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801F82A4 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801F8448 (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x1801F9A6C (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_WaitForMediaDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  HWND Parent; // rax
  int v12; // eax
  ULONG v13; // ecx
  ULONG v14; // ecx
  HWND v15; // rdx
  __int64 v16; // r9
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR value[20]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0LL;
  v8 = a3 - 78;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v7 = 1LL;
      CCDBurn::_SetupFirstPage(this, a2, 1);
      return v7;
    }
    v10 = v9 - 753;
    if ( !v10 )
    {
      *((_DWORD *)this + 182) = 0;
LABEL_6:
      Parent = GetParent(a2);
      PostMessageW(Parent, 0x471u, 1uLL, 0LL);
      return v7;
    }
    if ( v10 == 1 && !*((_DWORD *)this + 182) )
      goto LABEL_6;
  }
  else
  {
    v12 = *(_DWORD *)(a5 + 16);
    switch ( v12 )
    {
      case -207:
        LoadStringW(g_hinst, 0x313Bu, Buffer, 100);
        SetDlgItemTextW(a2, 14680, Buffer);
        SetDlgItemTextW(a2, 14684, &pszStart);
        if ( (int)CCDBurn::_ValidateDiscWaitForMedia(this, v15, (unsigned int *)&ppv, &v18) < 0 )
        {
          v7 = 1LL;
          if ( (int)CCDBurn::_GetIDListForVolumeName((char *)this + 132, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
          {
            *((_DWORD *)this + 182) = 1;
            SetForegroundWindow(a2);
            SHInvokeCommandOnPidl(a2, 0, *((LPCITEMIDLIST *)this + 82), v16, "eject");
            CoTaskMemFree(pv);
          }
          CCDBurn::_DisplayMediaErrorOnNext(this, a2, (unsigned int)ppv, v18);
        }
        else
        {
          v7 = 1LL;
          CCDBurn::_LockCurrentDrive(this, 1, 0);
          CCDBurn::_GetVolumeLabel((unsigned __int16 *)this + 66, -1, value);
          PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"Disc Label", value);
          CCDBurn::_SetNextPage(this, a2, 1);
        }
        break;
      case -201:
        v13 = *((_DWORD *)this + 180);
        if ( v13 )
        {
          SHChangeNotifyDeregister(v13);
          *((_DWORD *)this + 180) = 0;
        }
        v14 = *((_DWORD *)this + 181);
        if ( v14 )
        {
          SHChangeNotifyDeregister(v14);
          *((_DWORD *)this + 181) = 0;
        }
        *((_DWORD *)this + 182) = 0;
        break;
      case -200:
        CCDBurn::_OnSetActiveWaitForMedia(this, *(HWND *)a5, a2);
        return 1LL;
      case -4:
      case -2:
        v7 = 0LL;
        if ( *(_QWORD *)(a5 + 8) == 14685LL )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
          {
            SHFireHelpEntryDataPoint(L"BURN_WIZARD_WHAT_KIND_OF_DISC");
            (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
          return 0LL;
        }
        break;
    }
  }
  return v7;
}
