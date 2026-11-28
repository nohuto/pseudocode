/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800ADE90
 * Callers:
 *     <none>
 * Callees:
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x180023588 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180112FC4 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180546194 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  void (*lpResultCallBack)(HWND, unsigned int, unsigned __int64, __int64); // r13
  int v7; // r14d
  int v8; // ebp
  WPARAM v9; // rbx
  WPARAM *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  WPARAM *dwData; // r15
  WPARAM v14; // rsi
  int v15; // ebp
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r14d
  __int64 v18; // rax
  int v19; // r8d
  unsigned int v20; // r13d
  unsigned __int16 *v21; // rcx
  unsigned int v22; // eax
  HANDLE v23; // rax
  void *v24; // r12
  _DWORD *v25; // rax
  _DWORD *v26; // rbx
  char *v27; // r12
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rdx
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // ecx
  unsigned __int16 *v34; // r14
  unsigned int v35; // ebp
  unsigned int v36; // r10d
  unsigned int v37; // r9d
  unsigned __int16 *v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // eax
  int v42; // ebx
  const struct CNotifyEvent *v43; // rax
  UINT v44; // edx
  __int64 v45; // rdx
  int v46; // r9d
  __int64 v47; // r10
  unsigned int v48; // r11d
  unsigned __int16 *v49; // r9
  __int64 v50; // r8
  unsigned int Size; // [rsp+34h] [rbp-94h]
  DWORD Size_4; // [rsp+38h] [rbp-90h]
  unsigned int v55; // [rsp+48h] [rbp-80h]
  int v56; // [rsp+4Ch] [rbp-7Ch]
  int v57; // [rsp+50h] [rbp-78h]
  void *Src; // [rsp+58h] [rbp-70h]
  void *v59; // [rsp+60h] [rbp-68h]
  HANDLE v60; // [rsp+68h] [rbp-60h]
  const struct CNotifyEvent *v61; // [rsp+70h] [rbp-58h] BYREF

  lpResultCallBack = a4;
  v7 = a3;
  v61 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v8 = *((_DWORD *)this + 20);
  v9 = *((_QWORD *)this + 6);
  v56 = v8;
  Size_4 = *((_DWORD *)this + 22);
  v10 = (WPARAM *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  dwData = v10;
  if ( v10 )
  {
    v14 = 0LL;
    *v10 = 0LL;
    v10[2] = v9;
    *((_DWORD *)v10 + 3) = v8;
    *((_DWORD *)v10 + 2) = Size_4;
    v57 = *((_DWORD *)a2 + 6);
    v59 = (void *)*((_QWORD *)a2 + 2);
    Src = (void *)*((_QWORD *)a2 + 1);
    v15 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v15 && ((v15 - 1) & v15) != 0 )
      goto LABEL_43;
    v16 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v17 = 0;
    if ( v16 )
    {
      v17 = 2;
      do
      {
        v18 = *v16;
        if ( !(_WORD)v18 )
          break;
        v17 += v18;
        v16 = (unsigned __int16 *)((char *)v16 + v18);
      }
      while ( v16 );
    }
    Size = 0;
    v19 = 0;
    v20 = (v17 + 7) & 0xFFFFFFF8;
    v21 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    if ( v21 )
    {
      v19 = 2;
      do
      {
        v45 = *v21;
        if ( !(_WORD)v45 )
          break;
        v19 += v45;
        v21 = (unsigned __int16 *)((char *)v21 + v45);
      }
      while ( v21 );
      Size = v19;
    }
    v22 = v20 + 48;
    if ( v20 >= 0xFFFFFFD0
      || (v55 = v19 + v22, v19 + v22 < v22)
      || (v23 = SHAllocShared(0LL, v19 + v22, Size_4), v60 = v23, (v24 = v23) == 0LL) )
    {
LABEL_42:
      v7 = a3;
      lpResultCallBack = a4;
LABEL_43:
      v43 = v61;
      *dwData = v14;
      if ( *(_DWORD *)v43 == 0x4000000 && !*((_QWORD *)v43 + 1) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v14 = *dwData;
      }
      if ( v14 )
      {
        if ( v7 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)this + 6), *((HWND *)this + 3), 1);
        ++*((_DWORD *)this + 25);
        v44 = *((_DWORD *)this + 24);
        if ( !v44 )
          v44 = 1040;
        if ( !SendMessageCallbackW(
                *((HWND *)this + 3),
                v44,
                *dwData,
                *((unsigned int *)this + 22),
                (SENDASYNCPROC)lpResultCallBack,
                (ULONG_PTR)dwData) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))lpResultCallBack)(
            *((_QWORD *)this + 3),
            0LL,
            dwData,
            0LL);
          if ( !IsWindow(*((HWND *)this + 3)) )
            *((_DWORD *)this + 10) = 1;
        }
      }
      else
      {
        CZeroInitNew::operator delete(dwData, (const struct std::nothrow_t *)0x18);
      }
      goto LABEL_52;
    }
    v25 = (_DWORD *)SHLockSharedEx(v23, Size_4, 1LL);
    v26 = v25;
    if ( !v25 )
      goto LABEL_78;
    v27 = (char *)(v25 + 12);
    v25[1] = v55;
    v25[2] = 48;
    *v25 = -86050082;
    v25[8] = v56;
    v25[3] = v15;
    v25[5] = v57;
    v25[4] = 0;
    v25[9] = Size_4;
    v25[10] = GetCurrentThreadId();
    if ( Src )
    {
      v26[6] = 48;
      memcpy_0(v27, Src, v17);
      v27 += v20;
    }
    if ( v59 )
    {
      v26[7] = (_DWORD)v27 - (_DWORD)v26;
      memcpy_0(v27, v59, Size);
    }
    SHUnlockShared(v26);
    v24 = v60;
    v28 = (unsigned __int16 *)SHLockSharedEx(v60, Size_4, 0LL);
    v29 = v28;
    if ( !v28 )
      goto LABEL_41;
    if ( *(_DWORD *)v28 != -86050082 )
      goto LABEL_77;
    v30 = *((_DWORD *)v28 + 3);
    if ( v30 )
    {
      if ( ((v30 - 1) & v30) != 0 )
        goto LABEL_77;
    }
    if ( *((_DWORD *)v29 + 2) != 48 )
      goto LABEL_77;
    v31 = *((_DWORD *)v29 + 1);
    if ( v31 < 0x30 )
      goto LABEL_77;
    v32 = *((_DWORD *)v29 + 6);
    v33 = 1;
    v34 = 0LL;
    if ( v32 )
    {
      if ( v32 == 48 && v31 > 0x30 )
      {
        v35 = 2;
        v36 = v31 - 48;
        v34 = v29 + 24;
        v37 = 2;
        v38 = v29 + 24;
        if ( v31 - 48 < 2 )
          goto LABEL_76;
        while ( 1 )
        {
          v39 = *v38;
          if ( (unsigned int)v39 < 2 || (unsigned int)v39 > v36 - v37 )
            break;
          v37 += v39;
          v38 = (unsigned __int16 *)((char *)v38 + v39);
          if ( v37 > v36 )
            goto LABEL_76;
        }
        if ( v37 > v36 || (_WORD)v39 )
LABEL_76:
          v33 = 0;
        else
          v33 = 1;
LABEL_36:
        v40 = *((unsigned int *)v29 + 7);
        v41 = 1;
        if ( (_DWORD)v40 )
        {
          if ( !v33 )
            goto LABEL_77;
          v46 = 0;
          if ( v34 )
          {
            v46 = 2;
            do
            {
              v47 = *v34;
              if ( !(_WORD)v47 )
                break;
              v46 += v47;
              v34 = (unsigned __int16 *)((char *)v34 + v47);
            }
            while ( v34 );
          }
          if ( v40 != ((v46 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_68;
          if ( (unsigned int)v40 >= v31 )
            goto LABEL_68;
          v48 = v31 - v40;
          v49 = (unsigned __int16 *)((char *)v29 + v40);
          if ( v48 < 2 )
            goto LABEL_68;
          while ( 1 )
          {
            v50 = *v49;
            if ( (unsigned int)v50 < 2 || (unsigned int)v50 > v48 - v35 )
              break;
            v35 += v50;
            v49 = (unsigned __int16 *)((char *)v49 + v50);
            if ( v35 > v48 )
              goto LABEL_68;
          }
          if ( v35 > v48 || (_WORD)v50 )
LABEL_68:
            v41 = 0;
          else
            v41 = 1;
        }
        if ( v33 && v41 )
        {
          v42 = 1;
          goto LABEL_40;
        }
LABEL_77:
        v42 = 0;
LABEL_40:
        SHUnlockShared(v29);
        if ( v42 )
        {
LABEL_41:
          v14 = (WPARAM)v60;
          goto LABEL_42;
        }
LABEL_78:
        SHFreeShared(v24, Size_4);
        goto LABEL_42;
      }
      v33 = 0;
    }
    v35 = 2;
    goto LABEL_36;
  }
LABEL_52:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v61);
}
