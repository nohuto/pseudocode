/*
 * XREFs of ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_Lock@CUserAssist@@AAEJH@Z @ 0x69927A3B (-_Lock@CUserAssist@@AAEJH@Z.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_AdvanceAssociatedLogSession@@YGXH@Z @ 0x69C96E90 (-_AdvanceAssociatedLogSession@@YGXH@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829 (-SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 */

int __thiscall CUserAssist::SetEntry(
        const unsigned __int16 *ecx0,
        HANDLE *this,
        struct _GUID *a3,
        const unsigned __int16 *a4,
        const struct _FILETIME *a5)
{
  int v5; // ecx
  bool v6; // zf
  DWORD dwHighDateTime; // eax
  CUADBLog *v8; // edi
  unsigned int v10; // [esp+0h] [ebp-1070h]
  const struct _GUID *v11; // [esp+0h] [ebp-1070h]
  int v12; // [esp+0h] [ebp-1070h]
  struct CUADBLog **v13; // [esp+4h] [ebp-106Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-106Ch]
  CUADBLog *v15; // [esp+Ch] [ebp-1064h] BYREF
  _BYTE v16[16]; // [esp+10h] [ebp-1060h] BYREF
  struct _GUID v17; // [esp+20h] [ebp-1050h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_SetEntry_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  if ( _GetLogAndEncodedPath(a4, a3, (OLECHAR *)&v17, ecx0, (unsigned __int16 *)&v15, v10, v13) )
  {
    v6 = (a5->dwHighDateTime & 0x2F) == 0;
    a5->dwHighDateTime &= 0x2Fu;
    if ( !v6 && (CUserAssist::_Lock(this, 0) & 0x80000000) == 0 )
    {
      dwHighDateTime = a5->dwHighDateTime;
      v8 = v15;
      if ( (dwHighDateTime & 1) != 0 )
      {
        CUADBLog::SetFileTime(v15, (const unsigned __int16 *)&v17, a5 + 3);
        dwHighDateTime = a5->dwHighDateTime;
      }
      if ( (dwHighDateTime & 2) != 0 )
      {
        CUADBLog::SetCount(v8, &v17, 0, a5[1].dwHighDateTime);
        dwHighDateTime = a5->dwHighDateTime;
      }
      if ( (dwHighDateTime & 4) != 0 )
      {
        CUADBLog::SetCount(v8, &v17, 1, a5[2].dwLowDateTime);
        dwHighDateTime = a5->dwHighDateTime;
      }
      if ( (dwHighDateTime & 8) != 0 )
      {
        CUADBLog::SetUserTime(v8, (const unsigned __int16 *)&v17, a5[2].dwHighDateTime, (int *)&v15);
        if ( v15 )
        {
          if ( IsEqualGUID(v11, v14) )
            _AdvanceAssociatedLogSession(v12);
        }
      }
      if ( (a5->dwHighDateTime & 0x20) != 0 )
        CUADBLog::SetExcludeNewAppFromMFU(v8, (const unsigned __int16 *)&v17, a5[4].dwLowDateTime);
      ReleaseMutex(this[3]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Shell32_UA_SetEntry_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return 0;
}
