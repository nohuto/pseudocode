/*
 * XREFs of ParentCloseConfiguration @ 0x1C00115C8
 * Callers:
 *     HandleFdoStop @ 0x1C001281C (HandleFdoStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0008A70 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008AE0 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C00094D0 (USBD_UrbAllocate.c)
 */

void __fastcall ParentCloseConfiguration(__int64 a1)
{
  USBD_HANDLE v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  _UNKNOWN **v6; // rdx
  int v7; // eax
  _UNKNOWN **v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  PURB Urb; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(USBD_HANDLE *)(a1 + 1344);
  Urb = 0LL;
  v3 = USBD_UrbAllocate(v2, &Urb);
  if ( v3 >= 0 )
  {
    Urb->UrbHeader.Length = 88;
    Urb->UrbHeader.Function = 0;
    Urb->UrbSelectInterface.ConfigurationHandle = 0LL;
    v7 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v4, v5, v9, 1);
    if ( v7 < 0 )
    {
      v8 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          (_DWORD)v8,
          8,
          17,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          v7);
      }
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  else
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)v6,
        8,
        16,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        v3);
    }
  }
}
