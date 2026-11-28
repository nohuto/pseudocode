/*
 * XREFs of ?DeleteEntry@CUserAssist@@UAGJPBU_GUID@@PBG@Z @ 0x69C96A80
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 */

int __thiscall CUserAssist::DeleteEntry(
        const unsigned __int16 *ecx0,
        CUserAssist *this,
        struct _GUID *a3,
        const unsigned __int16 *a4)
{
  int v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-1064h]
  CUADBLog *v7; // [esp+4h] [ebp-1060h] BYREF
  _BYTE v8[16]; // [esp+8h] [ebp-105Ch] BYREF
  struct _GUID v9; // [esp+18h] [ebp-104Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_DeleteEntry_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( _GetLogAndEncodedPath(a4, a3, (OLECHAR *)&v9, ecx0, (unsigned __int16 *)&v7, v6, (struct CUADBLog **)v7) )
    CUADBLog::DeleteEntry2(v7, (const unsigned __int16 *)&v9, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_UA_DeleteEntry_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0;
}
