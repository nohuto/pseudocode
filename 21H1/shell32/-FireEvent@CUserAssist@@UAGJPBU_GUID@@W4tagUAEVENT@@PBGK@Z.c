/*
 * XREFs of ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z @ 0x698F69E2 (-_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?FireNotify@CUserAssist@@AAEXPBU_GUID@@PBGW4tagUAEVENT@@@Z @ 0x699279ED (-FireNotify@CUserAssist@@AAEXPBU_GUID@@PBGW4tagUAEVENT@@@Z.c)
 *     ?_Lock@CUserAssist@@AAEJH@Z @ 0x69927A3B (-_Lock@CUserAssist@@AAEJH@Z.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     _GetGrpLog @ 0x69927AE8 (_GetGrpLog.c)
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_AdvanceAssociatedLogSession@@YGXH@Z @ 0x69C96E90 (-_AdvanceAssociatedLogSession@@YGXH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 */

int __thiscall CUserAssist::FireEvent(const unsigned __int16 *this, HANDLE *a2, int *a3, int a4, int a5, void *a6)
{
  int v6; // ecx
  struct UALOG_INFO **UALogInfo; // eax
  int GrpLog; // eax
  int *v10; // ecx
  int v11; // eax
  unsigned int v12; // [esp+0h] [ebp-1078h]
  const struct _GUID *v13; // [esp+0h] [ebp-1078h]
  int v14; // [esp+0h] [ebp-1078h]
  struct CUADBLog **v15; // [esp+4h] [ebp-1074h]
  const struct _GUID *v16; // [esp+4h] [ebp-1074h]
  CUADBLog *v17; // [esp+10h] [ebp-1068h] BYREF
  int v18; // [esp+14h] [ebp-1064h] BYREF
  _BYTE v19[16]; // [esp+18h] [ebp-1060h] BYREF
  struct _GUID v20; // [esp+28h] [ebp-1050h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_UA_FireEvent_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  if ( _GetLogAndEncodedPath(&v20, this, (unsigned __int16 *)&v17, v12, v15)
    && CUserAssist::_Lock((CUserAssist *)a2, 0) >= 0 )
  {
    if ( a4 )
    {
      switch ( a4 )
      {
        case 1:
          CUADBLog::IncCount(v17, &v20, 1);
          break;
        case 2:
          CUADBLog::AddUserTime((_RTL_CRITICAL_SECTION *)v17, (const unsigned __int16 *)&v20, (unsigned int)a6, &v18);
          if ( v18 && IsEqualGUID(v13, v16) )
            _AdvanceAssociatedLogSession(v14);
          break;
        case 3:
          if ( IsEqualGUID(v13, v16) )
          {
            GrpLog = GetGrpLog(&_GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
            if ( GrpLog )
              *(_DWORD *)(GrpLog + 1160) = 1;
            v10 = UAIID_SHORTCUTS;
          }
          else
          {
            v10 = a3;
          }
          v11 = GetGrpLog(v10);
          if ( v11 )
            *(_DWORD *)(v11 + 1160) = 1;
          break;
        case 4:
          CUADBLog::DeleteEntry2(v17, (const unsigned __int16 *)&v20, 1);
          break;
      }
    }
    else
    {
      CUADBLog::IncCount(v17, &v20, 0);
      UALogInfo = _GetUALogInfo();
      if ( UALogInfo && *((_BYTE *)UALogInfo + 5) )
        CUADBLog::AddUserTime((_RTL_CRITICAL_SECTION *)v17, (const unsigned __int16 *)&v20, 1u, &v18);
    }
    CUserAssist::FireNotify(a2, a3, a5, a4);
    ReleaseMutex(a2[3]);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_UA_FireEvent_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  return 0;
}
