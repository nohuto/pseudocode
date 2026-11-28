/*
 * XREFs of ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA
 * Callers:
 *     ?Start@CPublishedItemsService@@UAGJIPAPAXPAI@Z @ 0x699677E0 (-Start@CPublishedItemsService@@UAGJIPAPAXPAI@Z.c)
 * Callees:
 *     ?_HasPublishedItems@CPublishedItemsService@@AAE_NXZ @ 0x69967862 (-_HasPublishedItems@CPublishedItemsService@@AAE_NXZ.c)
 *     ?_StopService@CPublishedItemsService@@AAEJXZ @ 0x6996C924 (-_StopService@CPublishedItemsService@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AAEJXZ @ 0x69BA34D4 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AAEJXZ.c)
 *     ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB (-HGIsConnectedUser@@YG_NPBG@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YGJPAGK@Z @ 0x69CED673 (-GetUserNameForHomeGroupAPIs@@YGJPAGK@Z.c)
 */

int __thiscall CPublishedItemsService::_StartService(HWND *this)
{
  int inited; // edi
  bool v4; // al
  HWND v5; // [esp-14h] [ebp-228h]
  unsigned __int16 *v6; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-214h]
  unsigned int v8; // [esp+4h] [ebp-210h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25));
  inited = -2147467259;
  if ( CPublishedItemsService::_HasPublishedItems((CPublishedItemsService *)this) )
  {
    inited = CPublishedItemsService::_InitWaitOnFolderChanges((CPublishedItemsService *)this);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), inited);
      CPublishedItemsService::_StopService((CPublishedItemsService *)this);
    }
    else
    {
      v4 = GetUserNameForHomeGroupAPIs(v6, v8) >= 0 && HGIsConnectedUser(v7);
      v5 = this[1];
      *((_BYTE *)this + 28) = v4;
      this[8] = (HWND)3;
      SetCoalescableTimer(v5, 0x271000000001uLL, 0, (TIMERPROC)0x3E8, (ULONG)v7);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  return inited;
}
