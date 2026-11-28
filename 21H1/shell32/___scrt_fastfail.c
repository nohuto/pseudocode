/*
 * XREFs of ___scrt_fastfail @ 0x6997C954
 * Callers:
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 *     ___scrt_initialize_onexit_tables @ 0x6997C30D (___scrt_initialize_onexit_tables.c)
 *     __scrt_initialize_thread_safe_statics @ 0x6997C560 (__scrt_initialize_thread_safe_statics.c)
 *     __scrt_initialize_thread_safe_statics_platform_specific @ 0x6997C5A6 (__scrt_initialize_thread_safe_statics_platform_specific.c)
 * Callees:
 *     __crt_debugger_hook @ 0x6997CA71 (__crt_debugger_hook.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

LONG __usercall __scrt_fastfail@<eax>(int a1@<ebx>, int a2@<edi>, int a3@<esi>, unsigned int a4)
{
  int v4; // ecx
  int v5; // edx
  unsigned int v6; // kr00_4
  BOOL v7; // eax
  bool v8; // bl
  LONG result; // eax
  size_t Size; // [esp+0h] [ebp-32Ch]
  size_t Sizea; // [esp+0h] [ebp-32Ch]
  _DWORD v12[35]; // [esp+8h] [ebp-324h] BYREF
  __int16 v13; // [esp+94h] [ebp-298h]
  __int16 v14; // [esp+98h] [ebp-294h]
  __int16 v15; // [esp+9Ch] [ebp-290h]
  __int16 v16; // [esp+A0h] [ebp-28Ch]
  int v17; // [esp+A4h] [ebp-288h]
  int v18; // [esp+A8h] [ebp-284h]
  int v19; // [esp+ACh] [ebp-280h]
  int v20; // [esp+B0h] [ebp-27Ch]
  int v21; // [esp+B4h] [ebp-278h]
  void *v22; // [esp+B8h] [ebp-274h]
  int v23; // [esp+BCh] [ebp-270h]
  void *v24; // [esp+C0h] [ebp-26Ch]
  __int16 v25; // [esp+C4h] [ebp-268h]
  unsigned int v26; // [esp+C8h] [ebp-264h]
  void **v27; // [esp+CCh] [ebp-260h]
  __int16 v28; // [esp+D0h] [ebp-25Ch]
  _DWORD v29[20]; // [esp+2D4h] [ebp-58h] BYREF
  _EXCEPTION_POINTERS ExceptionInfo; // [esp+324h] [ebp-8h] BYREF
  int savedregs; // [esp+32Ch] [ebp+0h]
  void *retaddr; // [esp+330h] [ebp+4h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a4);
  _crt_debugger_hook(3);
  LODWORD(Size) = 716;
  v22 = memset(v12, 0, Size);
  v21 = v4;
  v20 = v5;
  v19 = a1;
  v18 = a3;
  v17 = a2;
  v28 = __SS__;
  v25 = __CS__;
  v16 = __DS__;
  v15 = __ES__;
  v14 = __FS__;
  v13 = __GS__;
  v6 = __readeflags();
  v26 = v6;
  v24 = retaddr;
  v27 = &retaddr;
  v12[0] = 65537;
  LODWORD(Sizea) = 80;
  v23 = savedregs;
  memset(v29, 0, Sizea);
  v29[0] = 1073741845;
  v29[1] = 1;
  v29[3] = retaddr;
  v7 = IsDebuggerPresent();
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v29;
  ExceptionInfo.ContextRecord = (PCONTEXT)v12;
  v8 = v7;
  SetUnhandledExceptionFilter(0);
  result = UnhandledExceptionFilter(&ExceptionInfo);
  if ( !result && !v8 )
    return _crt_debugger_hook(3);
  return result;
}
