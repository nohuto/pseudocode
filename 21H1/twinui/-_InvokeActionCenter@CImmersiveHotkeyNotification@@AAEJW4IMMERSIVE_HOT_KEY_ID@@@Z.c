/*
 * XREFs of ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AAEJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1027B642
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeActionCenter(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK v2; // eax
  int (__stdcall *v3)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT v4; // eax
  void *v5; // esi
  void *v6; // edi
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-4Ch]
  const char *v12; // [esp+4h] [ebp-48h]
  int v13; // [esp+8h] [ebp-44h]
  void *ppvOut; // [esp+14h] [ebp-38h] BYREF
  CHostExperienceManager *v15; // [esp+18h] [ebp-34h] BYREF
  int v16; // [esp+1Ch] [ebp-30h] BYREF
  IUnknown *punk; // [esp+20h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-28h] BYREF
  int v19; // [esp+38h] [ebp-14h]
  int v20; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  ppvOut = 0;
  v20 = 1;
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
  v20 = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v4 = IUnknown_QueryService(
         punk,
         &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &ppvOut);
  LOBYTE(v20) = 0;
  v5 = (void *)v4;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  if ( (int)v5 >= 0 )
  {
    v15 = 0;
    LOBYTE(v20) = 3;
    v6 = ppvOut;
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.ToastCenter",
      0x2Du,
      0x2Cu);
    LOBYTE(v20) = 4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, CHostExperienceManager **))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   v19,
                   &v15);
    v5 = v7;
    LOBYTE(v20) = 3;
    v19 = 0;
    if ( (int)v7 >= 0 )
    {
      v16 = 0;
      LOBYTE(v20) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      v8 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v15)(
                     **(_DWORD **)v15,
                     v15,
                     &_GUID_8b6ebc6f_30f2_401b_a050_9f0b7f35f35d,
                     &v16);
      v5 = v8;
      if ( (int)v8 >= 0 )
      {
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 24))(
                       *(_DWORD *)(*(_DWORD *)v16 + 24),
                       v16,
                       1);
        if ( (int)v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            v9,
            v11,
            v12,
            v13);
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          1052,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v8,
          v11,
          v12,
          v13);
      }
      LOBYTE(v20) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1049,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v7,
        v11,
        v12,
        v13);
    }
    LOBYTE(v20) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1044,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v5,
      v11,
      v12,
      v13);
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v5;
}
