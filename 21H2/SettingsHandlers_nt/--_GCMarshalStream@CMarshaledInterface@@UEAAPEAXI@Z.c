/*
 * XREFs of ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x180169C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

LPSTREAM *__fastcall CMarshaledInterface::CMarshalStream::`scalar deleting destructor'(LPSTREAM *this, char a2)
{
  __int64 v4; // rcx
  IStream *v5; // rbx
  __int64 *v6; // rax
  LPSTREAM v7; // rcx
  LPSTREAM v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *this = (LPSTREAM)&CMarshaledInterface::CMarshalStream::`vftable';
  if ( this[2] )
  {
    if ( *((_DWORD *)this + 10) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(this[2]);
      v4 = (__int64)this[2];
      if ( !v4 )
        goto LABEL_8;
      this[2] = 0LL;
    }
    else
    {
      v10 = 0LL;
      v5 = this[2];
      this[2] = 0LL;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v10);
      CoGetInterfaceAndReleaseStream(v5, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)v6);
      v4 = v10;
      if ( !v10 )
        goto LABEL_8;
      v10 = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
LABEL_8:
  v7 = this[4];
  if ( v7 )
  {
    this[4] = 0LL;
    ((void (__fastcall *)(LPSTREAM))v7->Release)(v7);
  }
  v8 = this[2];
  if ( v8 )
  {
    this[2] = 0LL;
    ((void (__fastcall *)(LPSTREAM))v8->Release)(v8);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
