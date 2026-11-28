/*
 * XREFs of ?SetIconInfo@CUserNotification@@UAGJPAUHICON__@@PBG@Z @ 0x69B92650
 * Callers:
 *     ?SetIconInfo@CUserNotification@@W3AGJPAUHICON__@@PBG@Z @ 0x699AEC80 (-SetIconInfo@CUserNotification@@W3AGJPAUHICON__@@PBG@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_SyncIcon@CUserNotification@@AAEHXZ @ 0x69B928C8 (-_SyncIcon@CUserNotification@@AAEHXZ.c)
 */

int __stdcall CUserNotification::SetIconInfo(CUserNotification *this, HICON hIcon, LPCWSTR psz)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  HICON IconW; // eax

  if ( *((_DWORD *)this + 4) )
    DestroyIcon(*((HICON *)this + 4));
  if ( hIcon )
  {
    IconW = CopyIcon(hIcon);
    goto LABEL_12;
  }
  v3 = *((_DWORD *)this + 14) & 0xF;
  *((_DWORD *)this + 4) = 0;
  v4 = v3 - 1;
  if ( !v4 )
  {
    IconW = LoadIconW(0, (LPCWSTR)0x7F04);
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    IconW = LoadIconW(0, (LPCWSTR)0x7F03);
LABEL_12:
    *((_DWORD *)this + 4) = IconW;
    goto LABEL_13;
  }
  if ( v5 == 1 )
  {
    IconW = LoadIconW(0, (LPCWSTR)0x7F01);
    goto LABEL_12;
  }
LABEL_13:
  Str_SetPtrW((LPWSTR *)this + 17, psz);
  CUserNotification::_SyncIcon(this);
  return 0;
}
