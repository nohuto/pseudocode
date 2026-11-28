/*
 * XREFs of ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800C9704
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C9530 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050EBEC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18050EF7C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18050F490 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18050F5B4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x18050F6BC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x18050F7FC (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050F8EC (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18050FC58 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18050FF2C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x18050ECFC (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 */

__int64 __fastcall CUADBLog::_SaveSession(CUADBLog *this)
{
  int v2; // ecx
  int v3; // edi
  struct CRebuildSessionTask *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[16]; // [rsp+48h] [rbp-20h] BYREF

  v9[0] = this;
  v9[1] = L"UEME_CTLSESSION";
  v2 = *((_DWORD *)this + 711);
  v3 = 1;
  *((_DWORD *)this + 711) = v2 & 0xFFFFFFFB;
  if ( (v2 & 4) != 0 )
  {
    v5 = CRebuildSessionTask_Create(this);
    if ( v5 )
    {
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v5,
               &CLSID_RebuildSessionTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v6,
            &Shell32_UA_RebuildSessionScheduled_Info,
            v7,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v10);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( (*((_BYTE *)this + 2844) & 2) != 0 )
  {
    v3 = off_1806FE1D8[0]((char *)this + 1232, 1612u, (struct NRWINFO *)v9);
    if ( v3 >= 0 )
      *((_DWORD *)this + 711) &= ~2u;
  }
  return (unsigned int)v3;
}
