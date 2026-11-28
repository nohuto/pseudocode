/*
 * XREFs of ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD
 * Callers:
 *     ?Initialize@CUserAssist@@AAEJXZ @ 0x69918534 (-Initialize@CUserAssist@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_CheckSessionExpired@CUADBLog@@IAEHXZ @ 0x69917D85 (-_CheckSessionExpired@CUADBLog@@IAEHXZ.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     ?CGCTask_Create@@YGPAVCGCTask@@PAVCUADBLog@@@Z @ 0x69919366 (-CGCTask_Create@@YGPAVCGCTask@@PAVCUADBLog@@@Z.c)
 *     ?Initialize@CUASession@@QAEJXZ @ 0x69919627 (-Initialize@CUASession@@QAEJXZ.c)
 *     ?s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69939B40 (-s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CUADBLog::GarbageCollect(CUADBLog *this, int *a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  CRunnableTask *v5; // edi
  int v6; // ecx
  unsigned int (*v7)(CRunnableTask *__hidden); // esi
  char *v8; // [esp-10h] [ebp-34h]
  struct CUADBLog *v9; // [esp+0h] [ebp-24h]
  CUADBLog *v10; // [esp+8h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+10h] [ebp-14h] BYREF

  if ( a2 )
    *a2 = CUADBLog::_CheckSessionExpired(this);
  v3 = g_dCleanSess;
  if ( !g_dCleanSess )
    goto LABEL_11;
  if ( *((_DWORD *)this + 290) )
  {
    v10 = this;
    ppv = L"UEME_CTLSESSION";
    v8 = (char *)this + 1168;
    if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      v4 = CUADBLog::s_Read(v8, 0x64Cu, (struct NRWINFO *)&v10);
    else
      v4 = CUADBLog::s_Nrw3Info(v8, 0x64Cu, (struct NRWINFO *)&v10);
    if ( v4 >= 0 )
      *((_DWORD *)this + 695) |= 1u;
    else
      CUASession::Initialize((CUADBLog *)((char *)this + 1164));
    *((_DWORD *)this + 290) = 0;
    v3 = g_dCleanSess;
  }
  if ( !(*((_DWORD *)this + 292) % v3) )
  {
LABEL_11:
    v5 = CGCTask_Create(v9);
    if ( v5 )
    {
      if ( CoCreateInstance(
             &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0,
             1u,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, CRunnableTask *, GUID *, _DWORD, int))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               v5,
               &CLSID_GCTaskTOID,
               0,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v6,
            (const EVENT_DESCRIPTOR *)Shell32_UA_GarbageCollectScheduled_Info,
            v6,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v12);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      v7 = *(unsigned int (**)(CRunnableTask *__hidden))(*(_DWORD *)v5 + 8);
      if ( v7 == CRunnableTask::Release )
        CRunnableTask::Release(v5);
      else
        ((void (__thiscall *)(_DWORD, CRunnableTask *))v7)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
}
