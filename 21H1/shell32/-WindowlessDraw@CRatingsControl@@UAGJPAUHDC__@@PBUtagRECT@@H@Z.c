/*
 * XREFs of ?WindowlessDraw@CRatingsControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69BBA6A0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA7E7 (-_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 */

int __thiscall CRatingsControl::WindowlessDraw(
        void *ecx0,
        CRatingsControl *this,
        HDC hdc,
        const struct tagRECT *a4,
        int a5)
{
  int v5; // ecx
  _BYTE v7[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_WindowlessDraw_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CRatingsControl::_Draw((CRatingsControl *)((char *)this - 28), hdc, (CRatingsControl *)((char *)this + 136), a4, a5);
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Properties_RatingsControl_WindowlessDraw_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0;
}
