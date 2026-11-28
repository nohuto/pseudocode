/*
 * XREFs of ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?AddUserTime@CUASession@@UAEXK@Z @ 0x69917AC0 (-AddUserTime@CUASession@@UAEXK@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IAEHXZ @ 0x69917D85 (-_CheckSessionExpired@CUADBLog@@IAEHXZ.c)
 *     ?SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E09 (-SaveTo@CUACount@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E58 (-SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IAEHXZ @ 0x6991807F (-_TryLockShort@CUADBLog@@IAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z @ 0x69C970C7 (-CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z.c)
 */

int __thiscall CUADBLog::AddUserTime(_RTL_CRITICAL_SECTION *this, const unsigned __int16 *a2, unsigned int a3, int *a4)
{
  int v4; // ebx
  const struct FNNRW3 *v6; // ecx
  int SpinCount_high; // edx
  const struct FNNRW3 *v8; // ecx
  struct CRebuildSessionTask *v10; // ebx
  int v11; // ecx
  struct CUADBLog *v12; // [esp+0h] [ebp-94h]
  unsigned __int16 *v13; // [esp+10h] [ebp-84h]
  unsigned __int16 *v14; // [esp+10h] [ebp-84h]
  _DWORD v15[2]; // [esp+14h] [ebp-80h] BYREF
  _DWORD v16[2]; // [esp+1Ch] [ebp-78h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-70h] BYREF
  _BYTE v18[12]; // [esp+28h] [ebp-6Ch] BYREF
  int v19; // [esp+34h] [ebp-60h]
  CUASession *v20; // [esp+70h] [ebp-24h]
  _BYTE v21[20]; // [esp+78h] [ebp-1Ch] BYREF

  v4 = 0;
  *a4 = 0;
  if ( CUADBLog::_TryLockShort((CUADBLog *)this) )
  {
    CUACount::CUACount((CUACount *)v18);
    CUADBLog::_GetCountWithDefault((CUADBLog *)this, a2, 1, (struct CUACount *)v18);
    v19 += a3;
    v13 = *(unsigned __int16 **)(*(_DWORD *)v20 + 24);
    if ( v13 == (unsigned __int16 *)CUASession::AddUserTime )
      CUASession::AddUserTime(v20, a3);
    else
      ((void (__thiscall *)(CUASession *, unsigned int))v13)(v20, a3);
    CUADBLog::_CheckUpdateNMax((CUADBLog *)this, a2, (struct CUACount *)v18);
    v16[0] = this;
    v16[1] = a2;
    v4 = CUACount::SaveTo((CUACount *)v18, 1, v6, (struct NRWINFO *)v16);
    v14 = (unsigned __int16 *)v4;
    if ( v4 >= 0 )
    {
      SpinCount_high = HIDWORD(this[86].SpinCount);
      v8 = (const struct FNNRW3 *)(SpinCount_high & 0xFFFFFFFB);
      v15[0] = this;
      v15[1] = L"UEME_CTLSESSION";
      HIDWORD(this[86].SpinCount) = SpinCount_high & 0xFFFFFFFB;
      if ( (SpinCount_high & 4) != 0 )
      {
        v10 = CRebuildSessionTask_Create(v12);
        if ( v10 )
        {
          if ( CoCreateInstance(
                 &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                 0,
                 1u,
                 &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 &ppv) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, LPVOID, struct CRebuildSessionTask *, GUID *, _DWORD, int))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   v10,
                   &CLSID_RebuildSessionTaskTOID,
                   0,
                   0x10000000) >= 0
              && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(
                v11,
                (const EVENT_DESCRIPTOR *)Shell32_UA_RebuildSessionScheduled_Info,
                v11,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v21);
            }
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          (*(void (__thiscall **)(_DWORD, struct CRebuildSessionTask *))(*(_DWORD *)v10 + 8))(
            *(_DWORD *)(*(_DWORD *)v10 + 8),
            v10);
        }
        v4 = (int)v14;
      }
      CUASession::SaveTo((CUASession *)&this[36].OwningThread, (int)v8, v8, (struct NRWINFO *)v15);
    }
    *a4 = CUADBLog::_CheckSessionExpired((CUADBLog *)this);
    LeaveCriticalSection(this + 1);
  }
  return v4;
}
