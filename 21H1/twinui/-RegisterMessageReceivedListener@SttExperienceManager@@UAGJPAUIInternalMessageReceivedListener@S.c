/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x103ADF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?swap@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QAEXAAV12@@Z @ 0x102D67B4 (-swap@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$s.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AAEJXZ @ 0x103AE273 (-TriggerHideAndCloseTimers@SttExperienceManager@@AAEJXZ.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXXZ @ 0x103AE65A (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXXZ.c)
 *     ?push_back@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QAEXABV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@Z @ 0x103AE702 (-push_back@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$.c)
 */

void *__stdcall SttExperienceManager::RegisterMessageReceivedListener(
        SttExperienceManager *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  void *v2; // ecx
  void *v3; // ecx
  void *v4; // eax
  int v5; // ecx
  int v7; // edi
  char *i; // ecx
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-60h]
  const char *v11; // [esp+4h] [ebp-5Ch]
  int v12; // [esp+8h] [ebp-58h]
  int v13; // [esp+10h] [ebp-50h] BYREF
  char *v14; // [esp+14h] [ebp-4Ch]
  int v15; // [esp+18h] [ebp-48h]
  char *v16; // [esp+1Ch] [ebp-44h]
  void (__stdcall *v17)(LPCRITICAL_SECTION); // [esp+28h] [ebp-38h] BYREF
  char *v18; // [esp+2Ch] [ebp-34h] BYREF
  void *v19; // [esp+38h] [ebp-28h]
  int *v20; // [esp+3Ch] [ebp-24h] BYREF
  char *v21; // [esp+40h] [ebp-20h] BYREF
  char *v22; // [esp+44h] [ebp-1Ch]
  struct SttInternal::IInternalMessageReceivedListener *v23; // [esp+48h] [ebp-18h] BYREF
  char v24; // [esp+4Fh] [ebp-11h]
  int v25; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v23 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v23);
  v25 = 1;
  v24 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v22 = (char *)this + 112;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v16 = (char *)this + 112;
  LOBYTE(v25) = 3;
  std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::push_back(&v23);
  v25 = 2;
  if ( ((*((_DWORD *)this + 23) - *((_DWORD *)this + 22)) & 0xFFFFFFFC) == 4 )
  {
    v20 = (int *)((char *)this + 100);
    if ( (*((_DWORD *)this + 26) - *((_DWORD *)this + 25)) / 20 )
    {
      v24 = 1;
      v2 = (void *)*((_DWORD *)this + 34);
      if ( v2 )
        wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v2);
      *((_DWORD *)this + 34) = 0;
      v3 = (void *)*((_DWORD *)this + 35);
      if ( v3 )
        wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v3);
      *((_DWORD *)this + 35) = 0;
      v4 = (void *)SttExperienceManager::TriggerHideAndCloseTimers((char *)this - 64);
      v19 = v4;
      if ( (int)v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          808,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v4,
          v10,
          v11,
          v12);
        LOBYTE(v25) = 1;
        if ( this != (SttExperienceManager *)-112 )
        {
          v21 = (char *)this + 112;
          v20 = (int *)LeaveCriticalSection;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v21);
        }
LABEL_10:
        LOBYTE(v25) = 0;
        std::vector<StoredMessage>::_Tidy(&v13);
        v25 = -1;
        v5 = (int)v23;
        if ( v23 )
        {
          v23 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        }
        return v19;
      }
      LOBYTE(v25) = 5;
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::swap(
        &v13,
        v20);
    }
  }
  v25 = 1;
  if ( this != (SttExperienceManager *)-112 )
  {
    v18 = (char *)this + 112;
    v17 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  v7 = (int)v23;
  if ( v24 )
  {
    for ( i = (char *)(v13 + 8); ; i = v22 + 20 )
    {
      v22 = i;
      if ( i - 8 == v14 )
        break;
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     *((_DWORD *)i - 2),
                     *((_DWORD *)i - 1),
                     *(_DWORD *)i,
                     *((_DWORD *)i + 1),
                     *((_DWORD *)i + 2));
      v19 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          827,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v9,
          v10,
          v11,
          v12);
        goto LABEL_10;
      }
    }
  }
  LOBYTE(v25) = 0;
  std::vector<StoredMessage>::_Tidy(&v13);
  v25 = -1;
  if ( v7 )
  {
    v23 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return 0;
}
