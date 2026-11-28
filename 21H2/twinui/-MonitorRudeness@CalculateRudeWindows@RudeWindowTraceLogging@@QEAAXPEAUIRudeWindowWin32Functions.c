/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800A4A10
 * Callers:
 *     _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x1800A483C (_lambda_39e38249e29d251299260812f130a1e7_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180041140 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // ebx
  int v13; // eax
  __int64 v14; // r8
  const GUID *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  REGHANDLE v18; // rcx
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  LONG bottom; // [rsp+3Ch] [rbp-C4h] BYREF
  LONG right; // [rsp+40h] [rbp-C0h] BYREF
  LONG top; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  HWND v26; // [rsp+50h] [rbp-B0h] BYREF
  HWND v27; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  void *v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+8Ch] [rbp-74h]
  _DWORD *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  LONG *p_top; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  LONG *p_right; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  LONG *p_bottom; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  char *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  HWND *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  HWND *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  _WORD *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]
  _WORD *v52; // [rsp+110h] [rbp+10h]
  int v53; // [rsp+118h] [rbp+18h]
  int v54; // [rsp+11Ch] [rbp+1Ch]
  int *v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  int *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  _WORD v59[264]; // [rsp+140h] [rbp+40h] BYREF
  _WORD v60[264]; // [rsp+350h] [rbp+250h] BYREF

  memset_0(v60, 0, 0x208uLL);
  memset_0(v59, 0, 0x208uLL);
  if ( a6 )
  {
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, _WORD *, __int64))(*(_QWORD *)a2 + 120LL))(
      a2,
      a6,
      v60,
      260LL);
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, _WORD *, __int64))(*(_QWORD *)a2 + 128LL))(
      a2,
      a6,
      v59,
      260LL);
  }
  v11 = wil::details::static_lazy<WindowManagementLogging>::get(
          v10,
          _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v11 > 5u )
  {
    v12 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, a6);
    v13 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a6);
    v14 = *((_QWORD *)this + 6);
    v21 = v13;
    v15 = (const GUID *)(v14 + 8);
    v27 = a5;
    v16 = -1LL;
    bottom = a3->bottom;
    right = a3->right;
    top = a3->top;
    v25[0] = a3->left;
    v57 = &v20;
    v55 = &v21;
    v17 = -1LL;
    v20 = v12;
    v26 = a6;
    v19 = a4;
    v58 = 4LL;
    v56 = 4LL;
    do
      ++v17;
    while ( v59[v17] );
    v54 = 0;
    v53 = 2 * v17 + 2;
    v52 = v59;
    do
      ++v16;
    while ( v60[v16] );
    v51 = 0;
    v50 = 2 * v16 + 2;
    v49 = v60;
    v47 = &v26;
    v48 = 8LL;
    v44 = 1LL;
    v45 = &v27;
    v43 = &v19;
    p_bottom = &bottom;
    p_right = &right;
    p_top = &top;
    v35 = v25;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    v46 = 8LL;
    v42 = 4LL;
    v40 = 4LL;
    v38 = 4LL;
    v36 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v30 = *UserData;
    v32 = &unk_1804FD2A1;
    v34 = 1;
    v31 = 2;
    v18 = *(_QWORD *)(v11 + 32);
    v33 = 204;
    v25[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v18, &EventDescriptor, v15, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
