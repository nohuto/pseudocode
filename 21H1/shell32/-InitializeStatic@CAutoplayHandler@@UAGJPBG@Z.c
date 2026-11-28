/*
 * XREFs of ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0
 * Callers:
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?Initialize@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4F560 (-Initialize@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z @ 0x69B4F9E0 (-InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z @ 0x69B5251B (-_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z @ 0x69B52A39 (-_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z.c)
 *     ?_InitAction@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B52BF1 (-_InitAction@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 *     ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B52F39 (-_InitClsidAndInitCmdLine@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 *     ?_InitDesktopAppX@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B53009 (-_InitDesktopAppX@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 *     ?_InitImmersive@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B53066 (-_InitImmersive@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 *     ?_InitImmersiveProperties@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B530C3 (-_InitImmersiveProperties@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 *     ?_InitInvokeProgIdAndVerb@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B531AB (-_InitInvokeProgIdAndVerb@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 *     ?_InitProvider@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z @ 0x69B53270 (-_InitProvider@CAutoplayHandler@@AAEJPAUIQuerySource@@@Z.c)
 */

int __stdcall CAutoplayHandler::InitializeStatic(char **this, const unsigned __int16 *a2)
{
  unsigned int v2; // kr00_4
  int HandlerQuerySource; // ebx
  struct IQuerySource *v4; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-28h]
  struct _FILETIME *v7; // [esp+4h] [ebp-24h]
  HKEY v8; // [esp+10h] [ebp-18h] BYREF
  _DWORD *v9; // [esp+14h] [ebp-14h]
  struct IQuerySource *v10[4]; // [esp+18h] [ebp-10h] BYREF

  v2 = wcslen(a2);
  v9 = this + 2;
  HandlerQuerySource = _AllocStringWorker<CTCoAllocPolicy>(a2, v2, v2, this + 2);
  if ( HandlerQuerySource >= 0 )
  {
    v10[0] = 0;
    v10[3] = 0;
    HandlerQuerySource = CAutoplayHandler::_GetHandlerQuerySource((CAutoplayHandler *)this, v10, &v8);
    if ( HandlerQuerySource >= 0 )
    {
      v4 = v10[0];
      if ( !this[3] )
        HandlerQuerySource = CAutoplayHandler::_InitAction((CAutoplayHandler *)this, v10[0]);
      if ( HandlerQuerySource >= 0 )
      {
        HandlerQuerySource = CAutoplayHandler::_InitImmersive((CAutoplayHandler *)this, v4);
        if ( HandlerQuerySource >= 0 )
        {
          HandlerQuerySource = CAutoplayHandler::_InitDesktopAppX((CAutoplayHandler *)this, v4);
          if ( HandlerQuerySource >= 0 )
          {
            if ( StrCmpW((PCWSTR)this[2], L"MSTakeNoAction")
              && StrCmpW((PCWSTR)this[2], L"MSPromptEachTime")
              && StrCmpW((PCWSTR)this[2], L"MSAutoRun")
              && StrCmpW((PCWSTR)this[2], L"MSUseAdvancedStorageOptions") )
            {
              HandlerQuerySource = CAutoplayHandler::_InitProvider((CAutoplayHandler *)this, v4);
            }
            if ( HandlerQuerySource >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const WCHAR *, char *))(*(_DWORD *)v4 + 16))(
                *(_DWORD *)(*(_DWORD *)v4 + 16),
                v4,
                *v9,
                L"DefaultIcon",
                (char *)this + 20);
              CAutoplayHandler::_InitInvokeProgIdAndVerb((CAutoplayHandler *)this, v4);
              CAutoplayHandler::_InitClsidAndInitCmdLine((CAutoplayHandler *)this, v4);
              CAutoplayHandler::_InitImmersiveProperties((CAutoplayHandler *)this, v4);
              if ( v8 == HKEY_CURRENT_USER && (!this[6] || !this[7]) && (!this[14] || !this[15]) )
                HandlerQuerySource = -2147024809;
              if ( HandlerQuerySource >= 0 )
                HandlerQuerySource = _GetRegKeyLastWriteTime((struct IQuerySource *)(this + 22), v6, v7);
            }
          }
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  }
  return HandlerQuerySource;
}
