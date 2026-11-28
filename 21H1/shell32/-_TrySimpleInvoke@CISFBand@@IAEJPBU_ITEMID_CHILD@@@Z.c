/*
 * XREFs of ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z @ 0x69CCF930 (-_DefWindowProc@CISFBand@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnCommand@CISFBand@@MAEJIJ@Z @ 0x69CD0140 (-_OnCommand@CISFBand@@MAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x69A3746C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@$$QAPAUIUnknown@@@Z @ 0x69CCDB3F (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUn.c)
 */

int __thiscall CISFBand::_TrySimpleInvoke(CISFBand *this, const struct _ITEMID_CHILD *a2)
{
  CSafeServiceSite *v2; // esi
  int v3; // ebx
  int v4; // eax
  const CHAR *v5; // ebx
  int (__thiscall *v6)(char *); // edi
  HWND WindowW; // edi
  int v9; // [esp+10h] [ebp-34h] BYREF
  int v10; // [esp+14h] [ebp-30h] BYREF
  CSafeServiceSite *v11; // [esp+18h] [ebp-2Ch] BYREF
  int v12; // [esp+1Ch] [ebp-28h]
  int (__thiscall *v13)(_DWORD, int, int, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **); // [esp+20h] [ebp-24h]
  CSafeServiceSite *v14; // [esp+24h] [ebp-20h] BYREF
  const struct _ITEMID_CHILD *v15; // [esp+28h] [ebp-1Ch] BYREF
  void *v16; // [esp+2Ch] [ebp-18h] BYREF
  int v17[4]; // [esp+30h] [ebp-14h] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v2 = this;
  v3 = *((_DWORD *)this + 52);
  v15 = a2;
  v13 = *(int (__thiscall **)(_DWORD, int, int, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **))(*(_DWORD *)v3 + 40);
  v4 = (*(int (__thiscall **)(char *))(*((_DWORD *)this + 14) + 60))((char *)this + 56);
  if ( v13(v13, v3, v4, 1, &v15, &_GUID_000214e4_0000_0000_c000_000000000046, 0, &v16) >= 0 )
  {
    v5 = 0;
    v12 = 0;
    if ( GetKeyState(18) < 0 )
      v5 = "properties";
    if ( GetKeyState(16) < 0 )
      v12 = 4;
    v6 = *(int (__thiscall **)(char *))(*((_DWORD *)v2 + 14) + 144);
    if ( v6((char *)v2 + 56) )
      SHTraceSQMCount(603, (const EVENT_DESCRIPTOR *)ShellTraceId_Taskbar_Quicklaunch_Item_Launch, (int)v6);
    v14 = v2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v14);
    v18 = 0;
    v13 = (int (__thiscall *)(_DWORD, int, int, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **))*((_DWORD *)v2 + 55);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0);
    if ( WindowW && WindowW == GetAncestor(*((HWND *)v2 + 55), 3u) )
    {
      v13 = 0;
      v17[0] = 0;
      LOBYTE(v18) = 1;
      v11 = v2;
      v10 = 64;
      v9 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
      if ( Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
             v17,
             &v9,
             &v10,
             &v11) >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&v14, v17[0] != 0 ? (CSafeServiceSite *)(v17[0] + 20) : 0);
        v2 = v14;
      }
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
    }
    SHInvokeCommandOnContextMenuEx(v13, v2, v16, 0x100000, v12, v5, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
  }
  return 0;
}
