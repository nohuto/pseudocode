/*
 * XREFs of ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800D1D54
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x1800D1D40 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800D1DFC (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x1800D70D0 (-_StopService@CPublishedItemsService@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x1803CFF54 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x18057A6BC (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x18057B3EC (-GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CPublishedItemsService::_StartService(HWND *this)
{
  CPublishedItemsService *v2; // rcx
  unsigned int v3; // esi
  bool v4; // bl
  int inited; // eax
  unsigned int v7; // edx
  HWND v8; // rcx
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 10LL, &WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids);
  }
  v3 = -2147467259;
  v4 = 0;
  if ( CPublishedItemsService::_HasPublishedItems(v2) )
  {
    inited = CPublishedItemsService::_InitWaitOnFolderChanges((CPublishedItemsService *)this);
    v3 = inited;
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          11LL,
          &WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids,
          (unsigned int)inited);
      }
      CPublishedItemsService::_StopService((CPublishedItemsService *)this);
    }
    else
    {
      if ( (int)GetUserNameForHomeGroupAPIs(v9, v7) >= 0 )
        v4 = HGIsConnectedUser(v9);
      v8 = this[1];
      *((_BYTE *)this + 44) = v4;
      *((_DWORD *)this + 12) = 3;
      SetCoalescableTimer(v8, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, &WPP_3583af3cfb7034e73bd7198dc638b6eb_Traceguids);
  }
  return v3;
}
