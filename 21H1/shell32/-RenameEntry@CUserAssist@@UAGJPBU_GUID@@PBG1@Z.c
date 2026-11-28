/*
 * XREFs of ?RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z @ 0x69C96BD0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 */

int __thiscall CUserAssist::RenameEntry(
        const unsigned __int16 *ecx0,
        CUserAssist *this,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pszFile2)
{
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-20B0h]
  struct CUADBLog **v8; // [esp+4h] [ebp-20ACh]
  CUADBLog *v9; // [esp+8h] [ebp-20A8h] BYREF
  _BYTE v10[16]; // [esp+Ch] [ebp-20A4h] BYREF
  struct _GUID v11; // [esp+1Ch] [ebp-2094h] BYREF
  OLECHAR sz[2084]; // [esp+1064h] [ebp-104Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_RenameEntry_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( _GetLogAndEncodedPath(a4, a3, (OLECHAR *)&v11, ecx0, (unsigned __int16 *)&v9, v7, v8) )
  {
    EncodeRelativePath(sz, 0x824u, &stru_69D42B40, 4u, pszFile2);
    CUADBLog::RenameEntry(v9, (const unsigned __int16 *)&v11, sz);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Shell32_UA_RenameEntry_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0;
}
