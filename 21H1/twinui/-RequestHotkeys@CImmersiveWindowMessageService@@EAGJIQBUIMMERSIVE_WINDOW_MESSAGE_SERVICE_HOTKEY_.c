/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UAGJXZ @ 0x10105D60 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UAGJXZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IAEXI@Z @ 0x100A7D84 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAU.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ??_G?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MAEPAXI@Z @ 0x101064A0 (--_G-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MAEPAXI@Z.c)
 *     ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UAEXIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AAV?$vector@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x101064D0 (-FilterBlockedHotKeys@HotKeyRegistrationFilter@@UAEXIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QAE?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x1010656F (-CreateInstance@HotKeyRegistrationFilterFactory@@QAE-AV-$unique_ptr@VIHotKeyRegistrationFilter@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@@@QAEJII@Z @ 0x10119524 (-_EnsureCapacity@-$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall CImmersiveWindowMessageService::RequestHotkeys(
        void *ecx0,
        HWND *this,
        unsigned int a3,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a4,
        struct IImmersiveWindowMessageNotification *a5,
        unsigned int *a6)
{
  int (__stdcall *v6)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  int v7; // edi
  _DWORD (__stdcall ***v8)(char); // esi
  char *i; // edi
  int v10; // ecx
  _DWORD *v11; // edx
  HWND v12; // eax
  unsigned int *v13; // eax
  _DWORD (__stdcall *v14)(char); // edi
  char *v16; // [esp+10h] [ebp-3Ch] BYREF
  char *v17; // [esp+14h] [ebp-38h]
  int v18; // [esp+18h] [ebp-34h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-30h]
  int v20; // [esp+20h] [ebp-2Ch]
  char *v21; // [esp+24h] [ebp-28h]
  unsigned int v22; // [esp+28h] [ebp-24h]
  unsigned int v23; // [esp+2Ch] [ebp-20h]
  char *v24; // [esp+30h] [ebp-1Ch]
  _DWORD (__stdcall ***v25)(char); // [esp+34h] [ebp-18h] BYREF
  int v26; // [esp+38h] [ebp-14h]
  int v27; // [esp+48h] [ebp-4h]

  lpCriticalSection = this != (HWND *)52 ? (LPCRITICAL_SECTION)(this + 8) : 0;
  v20 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(lpCriticalSection, (int)ecx0);
  v27 = 0;
  v6 = (int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))*((_DWORD *)*this + 3);
  if ( v6 == CImmersiveWindowMessageService::Register )
    v7 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)this, 0x312u, a5, a6);
  else
    v7 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), HWND *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v6)(
           v6,
           this,
           786,
           a5,
           a6);
  v26 = v7;
  if ( v7 < 0 )
    goto LABEL_23;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  LOBYTE(v27) = 2;
  if ( a3 )
  {
    if ( a3 > 0x3FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>>>>>>::_Reallocate(
      (unsigned int *)&v16,
      a3);
  }
  HotKeyRegistrationFilterFactory::CreateInstance(&v25);
  LOBYTE(v27) = 3;
  v8 = v25;
  v24 = (char *)(*v25)[2];
  if ( v24 == (char *)HotKeyRegistrationFilter::FilterBlockedHotKeys )
    HotKeyRegistrationFilter::FilterBlockedHotKeys(a3, a4, &v16);
  else
    ((void (__thiscall *)(_DWORD (__stdcall ***)(char), unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, char **))v24)(
      v25,
      a3,
      a4,
      &v16);
  for ( i = v16; ; i += 4 )
  {
    v21 = i;
    if ( i == v17 )
      break;
    RegisterHotKey(
      this[21],
      *(_DWORD *)(*(_DWORD *)i + 4),
      *(_DWORD *)(*(_DWORD *)i + 8),
      *(_DWORD *)(*(_DWORD *)i + 12));
    v22 = *(_DWORD *)(*(_DWORD *)i + 4);
    v23 = *a6;
    v11 = this + 22;
    v24 = (char *)(this + 22);
    v12 = this[23];
    if ( v12 == this[25] )
    {
      if ( CTSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::HotkeyRegistration>>::_EnsureCapacity(
             this + 22,
             (char *)v12 + 1,
             v10) < 0 )
        continue;
      v11 = v24;
    }
    ++v11[1];
    v13 = (unsigned int *)(*v11 + 8 * v11[1] - 8);
    if ( *v11 + 8 * v11[1] != 8 )
    {
      *v13 = v23;
      v13[1] = v22;
    }
  }
  LOBYTE(v27) = 2;
  if ( v8 )
  {
    v14 = **v8;
    if ( v14 == std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`scalar deleting destructor' )
      std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`scalar deleting destructor'(1);
    else
      ((void (__thiscall *)(_DWORD (__stdcall ***)(char), int))v14)(v8, 1);
  }
  LOBYTE(v27) = 1;
  if ( v16 )
  {
    operator delete(v16);
    v16 = 0;
    v17 = 0;
    v18 = 0;
  }
  v7 = v26;
LABEL_23:
  v27 = -1;
  if ( v20 >= 0 )
    LeaveCriticalSection(this != (HWND *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v7;
}
