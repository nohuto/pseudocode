/*
 * XREFs of ?_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z @ 0x69C225B2
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 */

HRESULT __cdecl CMountPoint::_NotifyBackgroundFormat()
{
  HRESULT StockIcon; // esi
  HINSTANCE v1; // eax
  HINSTANCE v2; // eax
  unsigned int v4; // [esp+0h] [ebp-2B0h]
  HICON *v5; // [esp+4h] [ebp-2ACh]
  HICON hIcon; // [esp+10h] [ebp-2A0h] BYREF
  HMODULE hLibModule; // [esp+14h] [ebp-29Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-298h] BYREF
  WCHAR v9[256]; // [esp+1Ch] [ebp-294h] BYREF
  WCHAR Buffer[72]; // [esp+21Ch] [ebp-94h] BYREF
  int v11; // [esp+2ACh] [ebp-4h]

  ppv = 0;
  v11 = 0;
  StockIcon = CoCreateInstance(&CLSID_UserNotification, 0, 5u, &_GUID_ba9711ba_5893_4787_a7e1_41277151550b, &ppv);
  if ( StockIcon >= 0 )
  {
    hLibModule = 0;
    LOBYTE(v11) = 1;
    v1 = Shell32Instance::get(&hLibModule);
    LoadStringW(v1, 0xC3D8u, Buffer, 64);
    v2 = Shell32Instance::get(&hLibModule);
    LoadStringW(v2, 0xC3D7u, v9, 256);
    StockIcon = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, WCHAR *, int))(*(_DWORD *)ppv + 12))(
                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                  ppv,
                  Buffer,
                  v9,
                  1);
    if ( StockIcon >= 0 )
    {
      hIcon = 0;
      StockIcon = GetStockIcon(0x100u, SIID_DRIVECD, &hIcon, v4, v5);
      if ( StockIcon >= 0 )
      {
        StockIcon = (*(int (__thiscall **)(_DWORD, LPVOID, HICON, WCHAR *))(*(_DWORD *)ppv + 20))(
                      *(_DWORD *)(*(_DWORD *)ppv + 20),
                      ppv,
                      hIcon,
                      v9);
        if ( StockIcon >= 0 )
        {
          StockIcon = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, _DWORD))(*(_DWORD *)ppv + 16))(
                        *(_DWORD *)(*(_DWORD *)ppv + 16),
                        ppv,
                        10000,
                        0,
                        0);
          if ( StockIcon >= 0 )
            StockIcon = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
                          *(_DWORD *)(*(_DWORD *)ppv + 24),
                          ppv,
                          0,
                          0);
        }
        DestroyIcon(hIcon);
      }
    }
    LOBYTE(v11) = 2;
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return StockIcon;
}
