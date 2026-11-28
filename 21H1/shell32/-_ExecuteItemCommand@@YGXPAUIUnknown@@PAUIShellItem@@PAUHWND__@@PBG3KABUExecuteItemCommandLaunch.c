/*
 * XREFs of ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705
 * Callers:
 *     _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::operator() @ 0x69C5771E (_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x69A5C183 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLa.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x69D02114 (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x69D0213F (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QAEXPAUHMONITOR__@@@Z @ 0x69D02627 (-SetInvokePointFromMonitor@CExecuteItem@@QAEXPAUHMONITOR__@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x69D031A7 (-GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x69D03263 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 */

void __userpurge _ExecuteItemCommand(
        struct IUnknown *a1@<edx>,
        IUnknown *a2@<ecx>,
        HWND hwnd,
        struct IShellItem *a4,
        const WCHAR *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        unsigned int a8,
        const struct ExecuteItemCommandLaunchProperties *a9)
{
  HMONITOR v10; // eax
  LPCWSTR v11; // esi
  int v12; // eax
  struct IShellItem *v13; // [esp+0h] [ebp-C4h]
  struct IUnknown **v14; // [esp+4h] [ebp-C0h]
  struct IUnknown *v15; // [esp+10h] [ebp-B4h] BYREF
  _BYTE v16[4]; // [esp+14h] [ebp-B0h] BYREF
  unsigned int v17; // [esp+18h] [ebp-ACh]
  HWND v18; // [esp+1Ch] [ebp-A8h]
  CHAR *v19; // [esp+20h] [ebp-A4h]
  LPWSTR v20; // [esp+40h] [ebp-84h]
  CHAR pszDst[68]; // [esp+54h] [ebp-70h] BYREF
  ElementWrapper *v22[3]; // [esp+98h] [ebp-2Ch] BYREF
  LPWSTR ppwsz; // [esp+A4h] [ebp-20h] BYREF
  PCWSTR pwszSrc; // [esp+ACh] [ebp-18h] BYREF
  LPCWSTR psz[4]; // [esp+B0h] [ebp-14h] BYREF
  int v26; // [esp+C0h] [ebp-4h]

  v15 = a1;
  pwszSrc = (PCWSTR)a4;
  psz[0] = a5;
  CExecuteItem::CExecuteItem((CExecuteItem *)v16, (struct IShellItem *)a1);
  v26 = 0;
  v17 = (unsigned int)a6 & 0x54908500 | v17 & ~((unsigned int)a6 & 0x54908500);
  if ( hwnd )
  {
    v18 = hwnd;
    v10 = MonitorFromWindow(hwnd, 1u);
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v16, v10);
  }
  if ( pwszSrc )
  {
    SHUnicodeToAnsi(pwszSrc, pszDst, 64);
    v19 = pszDst;
  }
  if ( psz[0] )
  {
    v17 |= 0x4000u;
    SHStrDupW(psz[0], &ppwsz);
    v20 = ppwsz;
  }
  v11 = 0;
  psz[0] = 0;
  LOBYTE(v26) = 1;
  v12 = *((_DWORD *)a7 + 2);
  if ( !v12 || v12 == 3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)psz);
    GetConnectedSearchPaneLauncherMode(*((struct IUnknown **)a7 + 1), (HWND)psz, (HWND)v13, v14);
    goto LABEL_15;
  }
  if ( v12 == 1 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)psz);
    GetConnectedSearchResultsLauncherMode(v15, (HWND)psz, v13, v14);
LABEL_15:
    v11 = psz[0];
    goto LABEL_16;
  }
  pwszSrc = 0;
  LOBYTE(v26) = 2;
  v15 = (struct IUnknown *)2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pwszSrc);
  if ( Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
         &pwszSrc,
         (int *)&v15) >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(
      (CSafeServiceSite **)psz,
      pwszSrc != 0 ? (CSafeServiceSite *)(pwszSrc + 10) : 0);
    v11 = psz[0];
    IUnknown_SetSite((IUnknown *)psz[0], a2);
  }
  LOBYTE(v26) = 1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pwszSrc);
LABEL_16:
  SafeRelease<IUnknown>(v22);
  if ( v11 )
    (**(void (__thiscall ***)(_DWORD, LPCWSTR, GUID *, ElementWrapper **))v11)(
      **(_DWORD **)v11,
      v11,
      &_GUID_00000000_0000_0000_c000_000000000046,
      v22);
  CExecuteItem::Execute((CExecuteItem *)v16);
  LOBYTE(v26) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)psz);
  v26 = -1;
  CExecuteItem::~CExecuteItem((CExecuteItem *)v16);
}
