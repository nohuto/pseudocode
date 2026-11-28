/*
 * XREFs of ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE
 * Callers:
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 *     ?SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z @ 0x69C976C1 (-SetCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z @ 0x69C97829 (-SetFileTime@CUADBLog@@QAEJPBGPBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x69917E58 (-SaveTo@CUASession@@QAEJHPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z @ 0x69C970C7 (-CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z.c)
 */

int __usercall CUADBLog::_SaveSession@<eax>(CUADBLog *this@<ecx>, struct CUADBLog *a2@<edi>, int a3@<esi>)
{
  int v3; // edx
  CUASession *v4; // ebx
  struct CRebuildSessionTask *v6; // edi
  int v7; // ecx
  _DWORD v8[2]; // [esp+4h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v10[16]; // [esp+10h] [ebp-14h] BYREF

  v3 = *((_DWORD *)this + 695);
  v8[0] = this;
  v8[1] = L"UEME_CTLSESSION";
  *((_DWORD *)this + 695) = v3 & 0xFFFFFFFB;
  v4 = (CUADBLog *)((char *)this + 1164);
  if ( (v3 & 4) != 0 )
  {
    v6 = CRebuildSessionTask_Create(a2);
    if ( v6 )
    {
      if ( CoCreateInstance(
             &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0,
             1u,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, struct CRebuildSessionTask *, GUID *, _DWORD, int, int))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               v6,
               &CLSID_RebuildSessionTaskTOID,
               0,
               0x10000000,
               a3) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v7,
            (const EVENT_DESCRIPTOR *)Shell32_UA_RebuildSessionScheduled_Info,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v10);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      (*(void (__thiscall **)(_DWORD, struct CRebuildSessionTask *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
  }
  return CUASession::SaveTo(v4, (int)this, this, (struct NRWINFO *)v8);
}
