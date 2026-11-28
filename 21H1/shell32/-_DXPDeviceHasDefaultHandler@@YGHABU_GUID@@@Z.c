/*
 * XREFs of ?_DXPDeviceHasDefaultHandler@@YGHABU_GUID@@@Z @ 0x69ACCE00
 * Callers:
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall _DXPDeviceHasDefaultHandler(int *this)
{
  BOOL v2; // esi
  int v4; // [esp-14h] [ebp-40h]
  void *ppv; // [esp+10h] [ebp-1Ch] BYREF
  void *v6; // [esp+14h] [ebp-18h] BYREF
  _DWORD v7[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v2 = 0;
  ppv = 0;
  v8 = 0;
  if ( SHCoCreateInstance(
         0,
         &CLSID_AutoplayDeviceEventHandlerInfo,
         0,
         &_GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
         &ppv) >= 0 )
  {
    v6 = 0;
    LOBYTE(v8) = 1;
    v4 = *this;
    v7[0] = *(_DWORD *)(*(_DWORD *)ppv + 20);
    if ( ((int (__stdcall *)(void *, int, int, int, int, void **))v7[0])(ppv, v4, this[1], this[2], this[3], &v6) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, _DWORD *))(*(_DWORD *)v6 + 76))(
           *(_DWORD *)(*(_DWORD *)v6 + 76),
           v6,
           L"MSPromptEachTime",
           v7) >= 0
      && v7[0] )
    {
      v2 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, _DWORD *))(*(_DWORD *)v6 + 76))(
             *(_DWORD *)(*(_DWORD *)v6 + 76),
             v6,
             L"MSDoDxp",
             v7) >= 0 )
        v2 = v7[0] != 0;
    }
    else
    {
      v2 = 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v2;
}
