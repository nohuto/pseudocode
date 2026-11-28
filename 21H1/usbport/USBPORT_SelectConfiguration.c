/*
 * XREFs of USBPORT_SelectConfiguration @ 0x1C001EBF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001EFC0 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C001F504 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001F6B4 (USBPORT_InitializeConfigurationHandle.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C00415F0 (USBPORT_InternalCloseConfiguration.c)
 */

__int64 __fastcall USBPORT_SelectConfiguration(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  int *v8; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int8 *v14; // rbx
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int v24; // esi
  unsigned __int16 *v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int16 v28; // ax
  _QWORD *v29; // rcx
  unsigned __int16 *v30; // rbx
  int v31; // r12d
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v36; // rcx
  _QWORD *v37; // r8
  int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v46; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD *v47; // [rsp+58h] [rbp-A8h] BYREF
  LPCGUID ActivityId; // [rsp+60h] [rbp-A0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 *v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h]
  unsigned __int16 **v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v58; // [rsp+C0h] [rbp-40h]
  int v59; // [rsp+C8h] [rbp-38h]
  int v60; // [rsp+CCh] [rbp-34h]
  __int16 *v61; // [rsp+D0h] [rbp-30h]
  __int64 v62; // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+E8h] [rbp-18h]
  int v65; // [rsp+ECh] [rbp-14h]
  __int64 v66; // [rsp+158h] [rbp+58h] BYREF

  v66 = a2;
  v44 = a3;
  v8 = *(int **)(a1 + 64);
  ActivityId = a7;
  v10 = 0LL;
  v45 = 0;
  v43 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v13 = 0;
  v14 = (unsigned __int8 *)*((_QWORD *)v44 + 3);
  if ( v14 )
    v13 = *((_WORD *)v14 + 1);
  v46 = v13;
  v15 = *v44;
  v16 = v13;
  if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
    v50 = a4 + 480;
    v52 = &v66;
    v54 = &v44;
    v61 = (__int16 *)&v46;
    v59 = v15;
    *(_QWORD *)&UserData.Size = 20LL;
    v51 = 48LL;
    v53 = 8LL;
    v55 = 8LL;
    v56 = v44;
    v57 = 2LL;
    v58 = v44;
    v60 = 0;
    v62 = 2LL;
    v63 = v14;
    v64 = v16;
    v65 = 0;
    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION, ActivityId, 8u, &UserData);
  }
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v14 )
  {
    v43 = 2304LL;
    USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&v43, 0LL, 0, 0LL, 0LL);
    LODWORD(v32) = 0;
LABEL_43:
    v29 = v44;
    goto LABEL_36;
  }
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 1179534198;
    *(_QWORD *)(v18 + 8) = v14;
    *(_QWORD *)(v18 + 16) = *((unsigned __int16 *)v14 + 1);
    *(_QWORD *)(v18 + 24) = 0LL;
  }
  v19 = *((unsigned __int16 *)v14 + 1);
  if ( !(_WORD)v19 )
  {
    v29 = v44;
LABEL_49:
    LODWORD(v32) = -1073737984;
    goto LABEL_36;
  }
  v20 = *(_QWORD *)(a1 + 64);
  v21 = *v14;
  v22 = v14[v19 - 1];
  if ( *(_QWORD *)(v20 + 40) )
  {
    v23 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v23 = 1802454595;
    *(_QWORD *)(v23 + 8) = v14;
    *(_QWORD *)(v23 + 16) = v21;
    *(_QWORD *)(v23 + 24) = v22;
  }
  v24 = 0;
  v25 = v44 + 20;
  v26 = (unsigned __int64)v44 + *v44;
  if ( (unsigned __int64)(v44 + 21) < v26 )
  {
    v22 = v14[4];
    while ( v24 < (unsigned int)v22 )
    {
      v27 = *v25;
      if ( (unsigned int)v27 < 0x18 || (v25 = (unsigned __int16 *)((char *)v25 + v27), (unsigned __int64)v25 > v26) )
      {
        v38 = -1073741823;
        *((_DWORD *)v44 + 1) = -1073737984;
        goto LABEL_38;
      }
      ++v24;
      if ( (unsigned __int64)(v25 + 1) >= v26 )
        break;
    }
  }
  if ( v24 != v14[4] || !v24 )
  {
    v29 = v44;
    goto LABEL_49;
  }
  v10 = USBPORT_InitializeConfigurationHandle(v25, v26, v14, v22);
  if ( !v10 )
  {
    LODWORD(v32) = -1073737728;
    goto LABEL_43;
  }
  v28 = v14[5];
  HIDWORD(v43) = 0;
  WORD1(v43) = v28;
  LOWORD(v43) = 2304;
  USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&v43, 0LL, 0, 0LL, &v45);
  v29 = v44;
  if ( v45 >= 0 )
  {
    v30 = v44 + 20;
    v31 = 0;
    while ( 1 )
    {
      v47 = 0LL;
      v45 = USBPORT_InitializeInterfaceInformation(v29, v30, v10);
      v29 = 0LL;
      v47 = 0LL;
      LODWORD(v32) = v45;
      if ( !v45 )
      {
        LOBYTE(v42) = 1;
        v33 = USBPORT_InternalOpenInterface(v44, a4, a1, v10, v30, &v47, v42);
        v34 = *(_QWORD *)(a1 + 64);
        LODWORD(v32) = v33;
        v45 = v33;
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = _InterlockedDecrement((volatile signed __int32 *)(v34 + 24));
          v32 = v45;
          v36 = *(_QWORD *)(v34 + 40) + 32LL * ((unsigned int)v35 & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v36 = 1195787119;
          *(_QWORD *)(v36 + 8) = v32;
          *(_QWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) = a4;
        }
        v29 = v47;
      }
      v30 = (unsigned __int16 *)((char *)v30 + *v30);
      if ( v29 )
      {
        ++v29;
        v37 = *(_QWORD **)(v10 + 24);
        if ( *v37 != v10 + 16 )
          __fastfail(3u);
        *v29 = v10 + 16;
        v29[1] = v37;
        *v37 = v29;
        *(_QWORD *)(v10 + 24) = v29;
      }
      if ( (int)v32 < 0 )
        goto LABEL_43;
      if ( ++v31 >= v24 )
      {
        v29 = v44;
        LODWORD(v32) = 0;
        goto LABEL_36;
      }
    }
  }
  LODWORD(v32) = -1073733632;
LABEL_36:
  v38 = USBPORT_SetUSBDError((__int64)v29, v32);
  if ( v38 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v44 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_38:
  v39 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v39 + 40) )
  {
    v40 = *(_QWORD *)(v39 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
    *(_DWORD *)v40 = 1986284373;
    *(_QWORD *)(v40 + 8) = a4;
    *(_QWORD *)(v40 + 16) = 0LL;
    *(_QWORD *)(v40 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v39 + 1576), 16, 1, 0);
  return (unsigned int)v38;
}
