/*
 * XREFs of ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962
 * Callers:
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352C0 (-s_WaitForMediaDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z @ 0x69A2DB0A (-_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z @ 0x69A30B49 (-_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z @ 0x69A31F5F (-_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z.c)
 *     ?_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A33667 (-_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3378E (-_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z @ 0x69A347EF (-_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z.c)
 */

int __thiscall CCDBurn::_WaitForMediaDlgProc(CCDBurn *this, HWND hWnd, unsigned int a3, unsigned int a4, CCDBurn *a5)
{
  int v6; // edi
  HWND Parent; // eax
  int v8; // eax
  HWND v9; // ecx
  int v10; // ecx
  struct IUnknown *v11; // ecx
  LPARAM v13; // [esp+0h] [ebp-11Ch]
  unsigned int v14; // [esp+10h] [ebp-10Ch] BYREF
  unsigned int v15; // [esp+14h] [ebp-108h] BYREF
  LPVOID pv; // [esp+18h] [ebp-104h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-100h] BYREF
  WCHAR Buffer[100]; // [esp+20h] [ebp-FCh] BYREF
  WCHAR value[24]; // [esp+E8h] [ebp-34h] BYREF
  int v20; // [esp+118h] [ebp-4h]

  v6 = 0;
  switch ( a3 )
  {
    case 0x4Eu:
      v8 = *((_DWORD *)a5 + 2);
      switch ( v8 )
      {
        case -207:
          LoadStringW(g_hinst, 0x313Bu, Buffer, 100);
          SetDlgItemTextW(hWnd, 14680, Buffer);
          SetDlgItemTextW(hWnd, 14684, &pszSubIdList);
          if ( CCDBurn::_ValidateDiscWaitForMedia(this, v9, &v14, &v15) < 0 )
          {
            v6 = 1;
            if ( CCDBurn::_GetIDListForVolumeName((_WORD *)this + 34, &pv) >= 0 )
            {
              *((_DWORD *)this + 159) = 1;
              SetForegroundWindow(hWnd);
              SHInvokeCommandOnPidl(
                *((const ITEMIDLIST **)this + 147),
                v11,
                (const struct _ITEMIDLIST_ABSOLUTE *)"eject",
                v13,
                (const char *)HIDWORD(v13));
              CoTaskMemFree(pv);
            }
            CCDBurn::_DisplayMediaErrorOnNext(this, 1, hWnd, v14, v15);
          }
          else
          {
            v6 = 1;
            CCDBurn::_LockCurrentDrive(this, 1, 0);
            CCDBurn::_GetVolumeLabel(-1, (_WORD *)this + 34, value, v10, (unsigned __int16 *)v13, HIDWORD(v13));
            PSPropertyBag_WriteStr(*((IPropertyBag **)this + 152), L"Disc Label", value);
            CCDBurn::_SetNextPage(this, hWnd, 1);
          }
          break;
        case -201:
          if ( *((_DWORD *)this + 157) )
          {
            SHChangeNotifyDeregister(*((_DWORD *)this + 157));
            *((_DWORD *)this + 157) = 0;
          }
          if ( *((_DWORD *)this + 158) )
          {
            SHChangeNotifyDeregister(*((_DWORD *)this + 158));
            *((_DWORD *)this + 158) = 0;
          }
          *((_DWORD *)this + 159) = 0;
          break;
        case -200:
          CCDBurn::_OnSetActiveWaitForMedia(this, *(HWND *)a5, hWnd);
          return 1;
        default:
          if ( (v8 == -4 || v8 == -2) && *((_DWORD *)a5 + 1) == 14685 )
          {
            ppv = 0;
            v20 = 0;
            if ( CoCreateInstance(&CLSID_HxHelpPane, 0, 0x17u, &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
            {
              SHFireHelpEntryDataPoint();
              (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *))(*(_DWORD *)ppv + 12))(
                *(_DWORD *)(*(_DWORD *)ppv + 12),
                ppv,
                L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
          }
          break;
      }
      break;
    case 0x110u:
      v6 = 1;
      CCDBurn::_SetupFirstPage(a5, hWnd, 1);
      return v6;
    case 0x401u:
      *((_DWORD *)this + 159) = 0;
LABEL_6:
      Parent = GetParent(hWnd);
      PostMessageW(Parent, 0x471u, 1uLL, v13);
      return v6;
    default:
      if ( a3 == 1026 && !*((_DWORD *)this + 159) )
        goto LABEL_6;
      break;
  }
  return v6;
}
