/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AAEJXZ @ 0x10281DF9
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

void *__thiscall CImmersiveHotkeyNotification::_ToggleFullScreen(RTL_SRWLOCK *this)
{
  PVOID Ptr; // esi
  void *v3; // eax
  void *v4; // esi
  PVOID v5; // eax
  int (__stdcall *v6)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT Service; // eax
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  int v13; // [esp+10h] [ebp-20h] BYREF
  int v14; // [esp+14h] [ebp-1Ch]
  IUnknown *punk; // [esp+18h] [ebp-18h] BYREF
  int v16; // [esp+1Ch] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v14 = 0;
  v16 = 0;
  v18 = 0;
  Ptr = this[24].Ptr;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, PVOID, int *))(*(_DWORD *)Ptr + 16))(
                 *(_DWORD *)(*(_DWORD *)Ptr + 16),
                 Ptr,
                 &v16);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    ppvOut[0] = 0;
    LOBYTE(v18) = 2;
    v5 = this->Ptr;
    punk = 0;
    v6 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)v5 + 4);
    if ( v6 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite(this, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    else
      ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v6)(
        v6,
        this,
        &_GUID_00000000_0000_0000_c000_000000000046,
        &punk);
    v14 = 0;
    v18 = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_FullScreenManager,
                &_GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                ppvOut);
    LOBYTE(v18) = 1;
    v4 = (void *)Service;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppvOut[0] + 32))(
                     *(_DWORD *)(*(_DWORD *)ppvOut[0] + 32),
                     ppvOut[0],
                     v16,
                     &v13);
      if ( (int)v4 >= 0 )
      {
        if ( v13 )
        {
          v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvOut[0] + 28))(
                         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 28),
                         ppvOut[0],
                         v16,
                         5);
          if ( (int)v4 < 0 )
          {
            v8 = 562;
            goto LABEL_15;
          }
        }
        else
        {
          v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)ppvOut[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 24),
                         ppvOut[0],
                         v16,
                         1,
                         5);
          if ( (int)v4 < 0 )
          {
            v8 = 566;
            goto LABEL_15;
          }
        }
        v4 = 0;
        goto LABEL_17;
      }
      v8 = 559;
    }
    else
    {
      v8 = 556;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4,
      v10,
      v11,
      v12);
LABEL_17:
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    553,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v3,
    v10,
    v11,
    v12);
LABEL_18:
  v18 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v4;
}
