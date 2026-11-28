/*
 * XREFs of _GenerateCompletionList @ 0x1800F4980
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800F4A34 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800F4ABC (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // r8
  CACBackgroundJob *v8; // rax
  CACBackgroundJob *v9; // rsi
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_ACThread_GenerationCompletionListThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v6 = SHCoInitialize();
  if ( v6 >= 0 )
  {
    v8 = (CACBackgroundJob *)operator new(0x28uLL);
    v9 = v8;
    if ( v8 )
    {
      CACBackgroundJob::GenerateCompletionList(v8, a1);
      CZeroInitNew::operator delete(v9, (const struct std::nothrow_t *)0x28);
    }
    if ( !v6 )
      CoUninitialize();
  }
  if ( a1 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a1, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_ACThread_GenerationCompletionListThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
