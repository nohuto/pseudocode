/*
 * XREFs of ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180018550
 * Callers:
 *     ??0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18007BE98 (--0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18007DB1C (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180018494 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::StartGenericAsyncWork(
        volatile __int32 *a1,
        __int64 a2)
{
  __int64 Thread; // rax
  volatile __int32 **v5; // rax
  __int64 v6; // rdx
  volatile __int32 **v7; // rbx
  signed int v8; // ecx
  volatile __int32 *v9; // rcx
  volatile __int32 *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  HANDLE v13; // rcx
  HANDLE v14; // rbp
  volatile __int32 *v15; // rcx
  volatile __int32 *v16; // rcx
  signed int v17; // eax
  unsigned __int64 v18; // rcx
  signed int LastError; // eax
  unsigned __int64 v20; // rcx

  LODWORD(Thread) = _InterlockedExchange(a1 + 40, 2);
  if ( (_DWORD)Thread )
    return Thread;
  v5 = (volatile __int32 **)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  Thread = -(__int64)v7;
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( !v7 )
    goto LABEL_27;
  v9 = v7[1];
  if ( v9 != (volatile __int32 *)a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v9 = v7[1];
    }
    v7[1] = (volatile __int32 *)a2;
    if ( v9 )
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *v7;
  if ( *v7 != a1 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
      v10 = *v7;
    }
    *v7 = a1;
    if ( v10 )
      (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v7[2] = 0LL;
  v11 = (void *)*((_QWORD *)a1 + 22);
  if ( v11 )
  {
    WaitForSingleObject(v11, 0xFFFFFFFF);
    v12 = (void *)*((_QWORD *)a1 + 22);
    if ( v12 )
    {
      if ( !CloseHandle(v12) )
      {
        LastError = GetLastError();
        v20 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v20 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
        JUMPOUT(0x1800187A4LL);
      }
      *((_QWORD *)a1 + 22) = 0LL;
    }
  }
  LOBYTE(v6) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, v6);
  Thread = (__int64)CreateThread(
                      0LL,
                      0LL,
                      (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::s_GenericAsyncThread,
                      v7,
                      0,
                      0LL);
  v13 = (HANDLE)*((_QWORD *)a1 + 22);
  v14 = (HANDLE)Thread;
  if ( (HANDLE)Thread != v13 )
  {
    if ( v13 )
    {
      LODWORD(Thread) = CloseHandle(v13);
      if ( !(_DWORD)Thread )
      {
        v17 = GetLastError();
        v18 = (unsigned __int16)v17 | 0x80070000;
        if ( v17 <= 0 )
          v18 = (unsigned int)v17;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v18);
        __debugbreak();
      }
    }
    *((_QWORD *)a1 + 22) = v14;
    v13 = v14;
  }
  if ( !v13 )
  {
    LODWORD(Thread) = GetLastError();
    v8 = (unsigned __int16)Thread | 0x80070000;
    if ( (int)Thread <= 0 )
      v8 = Thread;
LABEL_27:
    if ( v8 < 0 )
    {
      if ( v7 )
      {
        v15 = v7[1];
        if ( v15 )
        {
          v7[1] = 0LL;
          (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v16 = *v7;
        if ( *v7 )
        {
          *v7 = 0LL;
          (*(void (__fastcall **)(volatile __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        operator delete(v7);
      }
      LODWORD(Thread) = SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
                          a1,
                          a2);
    }
  }
  return Thread;
}
