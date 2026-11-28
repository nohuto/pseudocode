/*
 * XREFs of ?Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BB9CC0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetPosition@CRatingsControl@@UAGJPBUtagRECT@@0@Z @ 0x69BBA2B0 (-SetPosition@CRatingsControl@@UAGJPBUtagRECT@@0@Z.c)
 *     ?_CreateEditWindow@CRatingsControl@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69BBA719 (-_CreateEditWindow@CRatingsControl@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBAC95 (-_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 */

int __thiscall CRatingsControl::Create(
        void *ecx0,
        CRatingsControl *this,
        HWND a3,
        const struct tagRECT *a4,
        const struct tagRECT *lprcSrc,
        int a6)
{
  int v6; // ecx
  int EditWindow; // edi
  LPARAM v9; // [esp+0h] [ebp-28h]
  _BYTE v10[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_Create_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  *((_DWORD *)this + 17) = a3;
  CopyRect((LPRECT)((char *)this + 92), lprcSrc);
  CopyRect((LPRECT)((char *)this + 76), a4);
  if ( *((_DWORD *)this + 16) )
  {
    EditWindow = CRatingsControl::SetPosition(
                   this,
                   (const struct tagRECT *)((char *)this + 76),
                   (const struct tagRECT *)((char *)this + 92));
    if ( EditWindow >= 0 )
      CRatingsControl::_SetDesiredState((CRatingsControl *)((char *)this - 24), a6, 31);
  }
  else
  {
    *((_DWORD *)this + 40) = 0;
    *((_DWORD *)this + 15) = 0;
    *((_DWORD *)this + 41) = 0;
    *((_DWORD *)this + 42) = 1;
    *((_DWORD *)this + 45) = 1;
    CRatingsControl::_SetDesiredState((CRatingsControl *)((char *)this - 24), a6 & 0xFFFFFFF3, 19);
    *((_DWORD *)this + 45) = 0;
    EditWindow = CRatingsControl::_CreateEditWindow(
                   (CRatingsControl *)((char *)this - 24),
                   a3,
                   (const struct tagRECT *)((char *)this + 76));
    if ( EditWindow >= 0 )
    {
      *((_DWORD *)this + 31) |= 1u;
      *((_WORD *)this + 96) = SendMessageW(a3, 0x129u, 0LL, v9);
      if ( (a6 & 0xC) != 0 )
        CRatingsControl::_SetDesiredState((CRatingsControl *)((char *)this - 24), a6 & 0xC, 12);
    }
    CRatingsControl::_EnsureCheckMouseTrackingTimer((CRatingsControl *)((char *)this - 24), *((HWND *)this + 16));
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_Create_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return EditWindow;
}
