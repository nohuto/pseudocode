/*
 * XREFs of ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1027C008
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

void *__thiscall CImmersiveHotkeyNotification::_InvokePenSignalManager(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK v2; // eax
  int (__stdcall *v3)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  void *Service; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  IUnknown *punk; // [esp+18h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  ppvOut[0] = 0;
  v12 = 1;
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
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = (void *)IUnknown_QueryService(
                      punk,
                      &_GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d,
                      &_GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d,
                      ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  if ( (int)Service >= 0 )
  {
    if ( a2 == 104 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
                     ppvOut[0]);
      if ( (int)v5 >= 0 )
      {
LABEL_12:
        Service = 0;
        goto LABEL_13;
      }
    }
    else
    {
      if ( a2 != 105 )
        goto LABEL_12;
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 20))(
                     *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
                     ppvOut[0]);
      if ( (int)v5 >= 0 )
        goto LABEL_12;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v5,
      v7,
      v8,
      v9);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    1208,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    Service,
    v7,
    v8,
    v9);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return Service;
}
