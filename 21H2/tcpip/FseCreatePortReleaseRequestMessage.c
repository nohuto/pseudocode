/*
 * XREFs of FseCreatePortReleaseRequestMessage @ 0x1C01B60D0
 * Callers:
 *     FseProcessPortReleaseRequest @ 0x1C01B8DCC (FseProcessPortReleaseRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     FseGetCompleteMessage @ 0x1C01B6354 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B6670 (FseMidlObjectEncode.c)
 *     MIDL_user_free @ 0x1C0251B00 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreatePortReleaseRequestMessage(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int128 v7; // xmm0
  int CompleteMessage; // ebx
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+34h] [rbp-4Ch] BYREF
  void *v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  *a5 = 0LL;
  v7 = *a3;
  v12 = 0;
  v13 = 0;
  v16[1] = 0;
  v19 = 0LL;
  v18 = a4;
  v17 = v7;
  v16[0] = 8194;
  CompleteMessage = FseMidlObjectEncode(a1, v16, &v14, &v12);
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1LL, a2, v14, v12, &v15, &v13);
    if ( CompleteMessage >= 0 )
    {
      *a5 = v15;
      *a6 = v13;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v10 = 24;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v10 = 22;
LABEL_5:
      WPP_SF_d(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids, CompleteMessage);
    }
  }
  if ( v14 )
    MIDL_user_free(v14);
  return (unsigned int)CompleteMessage;
}
