/*
 * XREFs of FseCreatePortReserveRequestMessage @ 0x1C01B5DF8
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1C01B8854 (FseProcessPortReserveRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     FseGetCompleteMessage @ 0x1C01B5F44 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B6260 (FseMidlObjectEncode.c)
 *     MIDL_user_free @ 0x1C0250A30 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreatePortReserveRequestMessage(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int16 a4,
        __int16 a5,
        int a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int128 v10; // xmm0
  int CompleteMessage; // ebx
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  unsigned int v15; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+34h] [rbp-4Ch] BYREF
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v19[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h]
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  __int16 v23; // [rsp+68h] [rbp-18h]
  __int16 v24; // [rsp+6Ah] [rbp-16h]
  int v25; // [rsp+6Ch] [rbp-14h]

  v18 = 0LL;
  v17 = 0LL;
  *a8 = 0LL;
  v10 = *a3;
  v15 = 0;
  v16 = 0;
  v19[1] = 0;
  v25 = 0;
  v21 = a7;
  v22 = a6;
  v23 = a4;
  v20 = v10;
  v19[0] = 0x2000;
  v24 = a5;
  CompleteMessage = FseMidlObjectEncode(a1, v19, &v17, &v15);
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1LL, a2, v17, v15, &v18, &v16);
    if ( CompleteMessage >= 0 )
    {
      *a8 = v18;
      *a9 = v16;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v13 = 18;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v13 = 16;
LABEL_5:
      WPP_SF_d(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_7f97e886dc8c385154843f6826ef1d41_Traceguids, CompleteMessage);
    }
  }
  if ( v17 )
    MIDL_user_free(v17);
  return (unsigned int)CompleteMessage;
}
