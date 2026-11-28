/*
 * XREFs of _lambda_0977243bea4f39b7edb18907775748fa_::operator() @ 0x100D4BB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0977243bea4f39b7edb18907775748fa___::Run @ 0x100D4BA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0977243bea4f39b7edb18907775748fa___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100D4CD6 (--0Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeWindowManagerEve.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100D4D09 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeW.c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4D80 (-OnRudeWindowStateChange@FullscreenEventListener@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4DB0 (-OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30 (-OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_0977243bea4f39b7edb18907775748fa_::operator()(CEnumerableObjectCollection **this)
{
  CEnumerableObjectCollection *v2; // esi
  void *v3; // eax
  int v4; // esi
  int (__stdcall *v5)(_DWORD, _DWORD, _DWORD); // edi
  int result; // eax
  CEnumerableObjectCollection *v7; // [esp-8h] [ebp-48h]
  CEnumerableObjectCollection *v8; // [esp-4h] [ebp-44h]
  unsigned int v9; // [esp+0h] [ebp-40h]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  int v12; // [esp+10h] [ebp-30h]
  int v13[2]; // [esp+14h] [ebp-2Ch] BYREF
  int v14; // [esp+1Ch] [ebp-24h] BYREF
  int v15[2]; // [esp+20h] [ebp-20h] BYREF
  CEnumerableObjectCollection *v16; // [esp+28h] [ebp-18h] BYREF
  int v17; // [esp+2Ch] [ebp-14h] BYREF
  int v18[3]; // [esp+30h] [ebp-10h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]

  v16 = *this;
  v2 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v16);
  v19 = 0;
  v17 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &v17);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v3, v9, v10, v11);
  v19 = 1;
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::Iterator(
    &v16,
    0);
  LOBYTE(v19) = 2;
  details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::Iterator(
    &v16,
    v17);
  LOBYTE(v19) = 3;
  while ( v14 != v12 || v15[1] != v13[1] )
  {
    v4 = v15[0];
    v18[0] = v15[0];
    if ( v15[0] )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15[0] + 4))(*(_DWORD *)(*(_DWORD *)v15[0] + 4), v15[0]);
    LOBYTE(v19) = 4;
    v8 = this[2];
    v5 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v4 + 12);
    v7 = this[1];
    if ( v5 == CEdgeUiManager::OnRudeWindowStateChange )
    {
      CEdgeUiManager::OnRudeWindowStateChange(v4, v7, v8);
    }
    else if ( v5 == QuietHoursService::OnRudeWindowStateChange )
    {
      QuietHoursService::OnRudeWindowStateChange(v4, v7, v8);
    }
    else if ( v5 == FullscreenEventListener::OnRudeWindowStateChange )
    {
      FullscreenEventListener::OnRudeWindowStateChange(v4, v7, v8);
    }
    else
    {
      ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int, CEnumerableObjectCollection *, CEnumerableObjectCollection *))v5)(
        v5,
        v4,
        v7,
        v8);
    }
    LOBYTE(v19) = 3;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v18);
    ++v14;
    details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(&v14);
  }
  LOBYTE(v19) = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
  LOBYTE(v19) = 6;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v15);
  v19 = 7;
  result = Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  v19 = -1;
  return result;
}
