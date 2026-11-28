/*
 * XREFs of FseCreateInvalidVersionMessage @ 0x1C01B4410
 * Callers:
 *     SendInvalidVersionResponse @ 0x1C01B8088 (SendInvalidVersionResponse.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     FseGetCompleteMessage @ 0x1C01B4864 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B4B80 (FseMidlObjectEncode.c)
 *     MIDL_user_free @ 0x1C0250A50 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreateInvalidVersionMessage(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  void *v6; // rdi
  PDEVICE_OBJECT v10; // rcx
  int CompleteMessage; // ebx
  unsigned int v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+34h] [rbp-4Ch] BYREF
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v17[4]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v16 = 0LL;
  v6 = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_7f97e886dc8c385154843f6826ef1d41_Traceguids);
  *a5 = 0LL;
  if ( a1 == 1 )
  {
    v17[1] = 0;
    v19 = 0LL;
    v17[0] = 4097;
    v17[2] = -1073741637;
    v18 = 0LL;
    v17[3] = a4;
    CompleteMessage = FseMidlObjectEncode(v10, v17, &v15, &v13);
    if ( CompleteMessage >= 0 )
    {
      v6 = v15;
      CompleteMessage = FseGetCompleteMessage(1LL, a2, v15, v13, &v16, &v14);
      if ( CompleteMessage >= 0 )
      {
        *a5 = v16;
        *a6 = v14;
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x24u,
          (__int64)&WPP_7f97e886dc8c385154843f6826ef1d41_Traceguids,
          CompleteMessage);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_7f97e886dc8c385154843f6826ef1d41_Traceguids,
          CompleteMessage);
      v6 = v15;
    }
  }
  else
  {
    CompleteMessage = -1073741811;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      return (unsigned int)CompleteMessage;
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x23u,
      (__int64)&WPP_7f97e886dc8c385154843f6826ef1d41_Traceguids,
      -1073741811);
  }
  if ( v6 )
    MIDL_user_free(v6);
  return (unsigned int)CompleteMessage;
}
