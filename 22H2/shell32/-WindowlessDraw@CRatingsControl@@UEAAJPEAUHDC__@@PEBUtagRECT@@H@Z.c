/*
 * XREFs of ?WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803EE1C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803EE3A4 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CRatingsControl::WindowlessDraw(CRatingsControl *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  CRatingsControl::_Draw((CRatingsControl *)((char *)this - 56), a2, (CRatingsControl *)((char *)this + 192), a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &Properties_RatingsControl_WindowlessDraw_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
