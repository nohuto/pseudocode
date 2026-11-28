/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x10281126
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeTabletMode(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK v2; // eax
  int (__stdcall *v3)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT Service; // eax
  void *v5; // edi
  int v6; // edx
  BOOL v7; // edx
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  BOOL v13; // [esp+14h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  ppvOut[0] = 0;
  v16 = 1;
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
  v16 = 2;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)ppvOut);
  Service = IUnknown_QueryService(
              punk,
              &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              ppvOut);
  LOBYTE(v16) = 0;
  v5 = (void *)Service;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  if ( (int)v5 < 0 )
  {
    v6 = 1015;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v5,
      v10,
      v11,
      v12);
    goto LABEL_16;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, BOOL *))(*(_DWORD *)ppvOut[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
                 ppvOut[0],
                 &v13);
  if ( (int)v5 < 0 )
  {
    v6 = 1018;
    goto LABEL_14;
  }
  v7 = !v13;
  v13 = v7;
  if ( a2 == 47 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, BOOL, int))(*(_DWORD *)ppvOut[0] + 16))(
                   *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
                   ppvOut[0],
                   v7,
                   1);
    if ( (int)v5 < 0 )
    {
      v6 = 1024;
      goto LABEL_14;
    }
  }
  else if ( a2 == 48 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, BOOL, int))(*(_DWORD *)ppvOut[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
                   ppvOut[0],
                   v7,
                   3);
    if ( (int)v5 < 0 )
    {
      v6 = 1028;
      goto LABEL_14;
    }
  }
  v5 = 0;
LABEL_16:
  v16 = -1;
  v8 = ppvOut[0];
  if ( ppvOut[0] )
  {
    ppvOut[0] = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v5;
}
