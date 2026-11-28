/*
 * XREFs of _lambda_339b9bc9dde5a63317b0f34d5b0786c2_::operator() @ 0x100E3924
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_339b9bc9dde5a63317b0f34d5b0786c2___::Run @ 0x100E3910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_339b9bc9dde5a63317b0f34d5b0786c2___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E3A21 (--0Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@UIGlobalRudeWind.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E3A54 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@U.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_339b9bc9dde5a63317b0f34d5b0786c2_::operator()(CEnumerableObjectCollection **this)
{
  CEnumerableObjectCollection *v2; // esi
  void *v3; // eax
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-40h]
  const char *v7; // [esp+4h] [ebp-3Ch]
  int v8; // [esp+8h] [ebp-38h]
  int v9; // [esp+10h] [ebp-30h]
  int v10[2]; // [esp+14h] [ebp-2Ch] BYREF
  int v11; // [esp+1Ch] [ebp-24h] BYREF
  int v12[2]; // [esp+20h] [ebp-20h] BYREF
  CEnumerableObjectCollection *v13; // [esp+28h] [ebp-18h] BYREF
  int v14; // [esp+2Ch] [ebp-14h] BYREF
  int v15[3]; // [esp+30h] [ebp-10h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  v13 = *this;
  v2 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v13);
  v16 = 0;
  v14 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &v14);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v3, v6, v7, v8);
  v16 = 1;
  details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::Iterator(
    &v13,
    0);
  LOBYTE(v16) = 2;
  details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::Iterator(
    &v13,
    v14);
  LOBYTE(v16) = 3;
  while ( v11 != v9 || v12[1] != v10[1] )
  {
    v4 = v12[0];
    v15[0] = v12[0];
    if ( v12[0] )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12[0] + 4))(*(_DWORD *)(*(_DWORD *)v12[0] + 4), v12[0]);
    LOBYTE(v16) = 4;
    (*(void (__thiscall **)(_DWORD, int, CEnumerableObjectCollection *, CEnumerableObjectCollection *, CEnumerableObjectCollection *))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      this[1],
      this[2],
      this[3]);
    LOBYTE(v16) = 3;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v15);
    ++v11;
    details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::GetCurrentObject(&v11);
  }
  LOBYTE(v16) = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v10);
  LOBYTE(v16) = 6;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v12);
  v16 = 7;
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
}
