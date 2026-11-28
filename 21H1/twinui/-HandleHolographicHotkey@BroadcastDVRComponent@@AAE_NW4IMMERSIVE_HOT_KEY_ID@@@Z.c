/*
 * XREFs of ?HandleHolographicHotkey@BroadcastDVRComponent@@AAE_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DAD34
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UAGJIIJ@Z @ 0x100D2BC0 (-OnMessage@BroadcastDVRComponent@@UAGJIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserDisplayContext@1234@@Z @ 0x101DACA4 (-GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserDisplayContext@1234@@Z.c)
 */

bool __thiscall BroadcastDVRComponent::HandleHolographicHotkey(RTL_SRWLOCK *this, int a2)
{
  void *UserDisplayContext; // eax
  RTL_SRWLOCK *v5; // ecx
  PVOID Ptr; // eax
  int (__stdcall *v7)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  bool v8; // bl
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  int v13; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-14h] BYREF
  char v16[9]; // [esp+23h] [ebp-Dh] BYREF
  int v17; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  v16[0] = 0;
  v13 = 0;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(&v13);
  if ( (int)UserDisplayContext >= 0 )
  {
    if ( v13 == 1 )
    {
      ppvOut = 0;
      v17 = 1;
      v5 = this + 2;
      Ptr = this[2].Ptr;
      punk = 0;
      v7 = (int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_DWORD *)Ptr + 4);
      if ( v7 == CWRLObjectWithGITSite::GetSite )
        CWRLObjectWithGITSite::GetSite(v5, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
      else
        ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v7)(
          v7,
          v5,
          &_GUID_00000000_0000_0000_c000_000000000046,
          &punk);
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      v8 = IUnknown_QueryService(
             punk,
             &_GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
             &_GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
             &ppvOut) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
      if ( v8 )
      {
        v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, char *))(*(_DWORD *)ppvOut + 24))(
                       *(_DWORD *)(*(_DWORD *)ppvOut + 24),
                       ppvOut,
                       2,
                       v16);
        if ( (int)v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v9,
            v10,
            v11,
            v12);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    }
    return v16[0] != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      UserDisplayContext,
      v10,
      v11,
      v12);
    return 0;
  }
}
