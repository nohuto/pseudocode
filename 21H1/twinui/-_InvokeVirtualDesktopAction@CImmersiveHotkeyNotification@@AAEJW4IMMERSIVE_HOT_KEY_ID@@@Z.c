/*
 * XREFs of ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10281268
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK v2; // eax
  int (__stdcall *v3)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  void *ppvOut; // [esp+18h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  ppvOut = 0;
  v12 = 1;
  v2.Ptr = this->Ptr;
  punk[0] = 0;
  v3 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v2.Ptr + 4);
  if ( v3 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v3)(
      v3,
      this,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v4 = (void *)IUnknown_QueryService(
                 punk[0],
                 (const GUID *const)&SID_VirtualDesktopHotkeyHandler,
                 &_GUID_1a5fca39_f9fc_48e2_9a70_3cb48eb23175,
                 &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( (int)v4 < 0 )
  {
    v5 = 1001;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4,
      v7,
      v8,
      v9);
    goto LABEL_9;
  }
  v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                 ppvOut,
                 a2);
  if ( (int)v4 < 0 )
  {
    v5 = 1002;
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v4;
}
