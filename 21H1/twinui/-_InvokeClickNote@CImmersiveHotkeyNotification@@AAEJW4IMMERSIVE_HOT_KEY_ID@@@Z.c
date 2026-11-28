/*
 * XREFs of ?_InvokeClickNote@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1027B87E
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeClickNote(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK v2; // eax
  int (__stdcall *v3)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT Service; // eax
  void *v5; // esi
  int (__thiscall **v6)(_DWORD, _DWORD); // ecx
  void *v7; // eax
  void *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  IUnknown *punk; // [esp+18h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  ppvOut[0] = 0;
  v15 = 1;
  v2.Ptr = this->Ptr;
  punk = 0;
  v3 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v2.Ptr + 4);
  if ( v3 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v3)(
      v3,
      this,
      &_GUID_00000000_0000_0000_c000_000000000046,
      &punk);
  v15 = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = IUnknown_QueryService(
              punk,
              &_GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
              &_GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
              ppvOut);
  LOBYTE(v15) = 0;
  v5 = (void *)Service;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  if ( (int)v5 >= 0 )
  {
    v6 = *(int (__thiscall ***)(_DWORD, _DWORD))ppvOut[0];
    if ( a2 == 35 )
    {
      v7 = (void *)((int (__thiscall **)(_DWORD, void *))v6)[5](v6[5], ppvOut[0]);
      v8 = (void *)retaddr;
      if ( (int)v7 < 0 )
        goto LABEL_13;
    }
    else if ( a2 == 36 )
    {
      v7 = (void *)((int (__thiscall **)(_DWORD, void *))v6)[3](v6[3], ppvOut[0]);
      v8 = (void *)retaddr;
      if ( (int)v7 < 0 )
        goto LABEL_13;
    }
    else
    {
      v7 = (void *)((int (__thiscall **)(_DWORD, void *))v6)[6](v6[6], ppvOut[0]);
      v8 = (void *)retaddr;
      if ( (int)v7 < 0 )
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          v8,
          (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v7,
          v10,
          v11,
          v12);
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    1108,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v5,
    v10,
    v11,
    v12);
LABEL_15:
  v15 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return v5;
}
