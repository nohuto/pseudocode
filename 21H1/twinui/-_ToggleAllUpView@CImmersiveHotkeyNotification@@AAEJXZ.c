/*
 * XREFs of ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281A63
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

void *__thiscall CImmersiveHotkeyNotification::_ToggleAllUpView(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK v1; // eax
  int (__stdcall *v2)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  ppvOut = 0;
  v11 = 1;
  v1.Ptr = this->Ptr;
  punk[0] = 0;
  v2 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v1.Ptr + 4);
  if ( v2 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v2)(
      v2,
      this,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = (void *)IUnknown_QueryService(
                 punk[0],
                 (const GUID *const)&SID_AllUpView,
                 &_GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
                 &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( (int)v3 < 0 )
  {
    v4 = 984;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v3,
      v6,
      v7,
      v8);
    goto LABEL_9;
  }
  v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                 ppvOut,
                 0,
                 0);
  if ( (int)v3 < 0 )
  {
    v4 = 985;
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v3;
}
