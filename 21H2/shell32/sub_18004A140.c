/*
 * XREFs of sub_18004A140 @ 0x18004A140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7EA8 @ 0x1801E7EA8 (sub_1801E7EA8.c)
 *     sub_1801E8188 @ 0x1801E8188 (sub_1801E8188.c)
 *     sub_1801E8260 @ 0x1801E8260 (sub_1801E8260.c)
 *     sub_1801EAC24 @ 0x1801EAC24 (sub_1801EAC24.c)
 */

_QWORD *__fastcall sub_18004A140(
        BOOL a1,
        unsigned __int16 *a2,
        __int64 a3,
        int a4,
        BOOL *a5,
        int *a6,
        char a7,
        void *a8)
{
  _QWORD *result; // rax
  _DWORD *v13; // rcx
  unsigned __int16 **v14; // rsi
  PVOID v15; // r8
  ULONGLONG *v16; // r9
  GUID v17; // xmm0
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  int v21; // eax
  __int16 v22; // cx
  int v23; // ecx
  _DWORD *v24; // rcx
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  int v28; // r8d
  int v29; // r9d
  int v30; // eax
  __int16 v31; // cx
  int v32; // ecx
  int v33; // r9d
  int v34; // eax
  __int16 v35; // cx
  int v36; // ecx
  __int16 v37; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v38; // [rsp+B2h] [rbp-7Eh] BYREF
  int v39; // [rsp+B4h] [rbp-7Ch] BYREF
  int v40; // [rsp+B8h] [rbp-78h] BYREF
  int v41; // [rsp+BCh] [rbp-74h] BYREF
  int v42; // [rsp+C0h] [rbp-70h] BYREF
  int v43; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v44; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v51; // [rsp+100h] [rbp-30h] BYREF
  LPVOID Context; // [rsp+108h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+110h] [rbp-20h] BYREF
  GUID ProviderId; // [rsp+118h] [rbp-18h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&stru_180702D40, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180702D48;
    qword_180702D48 = (__int64)&off_1805B3340;
    CallbackContext = &unk_1806FFFC8;
    atexit(sub_18006AFA0);
    v14 = (unsigned __int16 **)CallbackContext;
    qword_180702D50 = (__int64)CallbackContext;
    byte_180702D58 = 1;
    v15 = CallbackContext;
    v16 = (ULONGLONG *)((char *)CallbackContext + 32);
    v17 = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    *((_QWORD *)CallbackContext + 5) = 0LL;
    v14[6] = 0LL;
    ProviderId = v17;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)EnableCallback, v15, v16) )
      EtwEventSetInformation((REGHANDLE)v14[4], (EVENT_INFO_CLASS)2, v14[1], *v14[1]);
    dword_180702D5C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180702D48 + 8))(&qword_180702D48);
    InitOnceComplete(&stru_180702D40, 0, &qword_180702D48);
  }
  result = Context;
  v13 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v13 && *v13 )
  {
    if ( a5 )
    {
      result = (_QWORD *)sub_1801EAC24(v13, sub_18006AFA0);
      if ( *(_DWORD *)result[1] > 5u )
      {
        result = (_QWORD *)sub_180088F14(result[1], 2LL);
        if ( (_BYTE)result )
        {
          fPending = *a5;
          LOBYTE(v37) = a4 != 0;
          Context = a8;
          v21 = -1;
          if ( a2 )
            v22 = *((unsigned __int8 *)a2 + 4);
          else
            v22 = -1;
          v38 = v22;
          if ( a2 )
            v23 = a2[1];
          else
            v23 = -1;
          v39 = v23;
          if ( a2 )
            v21 = *a2;
          v40 = v21;
          v41 = a1;
          result = (_QWORD *)sub_1801E8260(
                               v20,
                               (unsigned int)&unk_180639E35,
                               v19,
                               v20,
                               (__int64)&v41,
                               (__int64)&v40,
                               (__int64)&v39,
                               (__int64)&v38,
                               (__int64)&v37,
                               (__int64)&fPending,
                               (__int64)&Context);
        }
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( a4 )
        {
          result = (_QWORD *)sub_1801EAC24(v18, sub_18006AFA0);
          v24 = (_DWORD *)result[1];
          if ( *v24 > 5u )
          {
            result = (_QWORD *)sub_180088F14(v24, 10LL);
            if ( (_BYTE)result )
            {
              v41 = *a5;
              v38 = *((unsigned __int8 *)a2 + 4);
              v40 = a2[1];
              v39 = *a2;
              Context = a8;
              LOBYTE(v37) = 1;
              fPending = a1;
              return (_QWORD *)sub_1801E8260(
                                 v25,
                                 (unsigned int)&unk_180639EA6,
                                 v26,
                                 v27,
                                 (__int64)&fPending,
                                 (__int64)&v39,
                                 (__int64)&v40,
                                 (__int64)&v38,
                                 (__int64)&v37,
                                 (__int64)&v41,
                                 (__int64)&Context);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      result = (_QWORD *)sub_1801EAC24(v13, sub_18006AFA0);
      if ( *(_DWORD *)result[1] > 5u )
      {
        result = (_QWORD *)sub_180088F14(result[1], 4LL);
        if ( (_BYTE)result )
        {
          Context = a8;
          LOBYTE(v38) = a4 != 0;
          LOBYTE(v37) = a7;
          v41 = *a6;
          v30 = -1;
          if ( a2 )
            v31 = *((unsigned __int8 *)a2 + 4);
          else
            v31 = -1;
          LOWORD(fPending) = v31;
          if ( a2 )
            v32 = a2[1];
          else
            v32 = -1;
          v40 = v32;
          if ( a2 )
            v30 = *a2;
          v39 = v30;
          v42 = a1;
          return (_QWORD *)sub_1801E8188(
                             v29,
                             (unsigned int)&unk_180639F1E,
                             v28,
                             v29,
                             (__int64)&v42,
                             (__int64)&v39,
                             (__int64)&v40,
                             (__int64)&fPending,
                             (__int64)&v38,
                             (__int64)&v41,
                             (__int64)&v37,
                             (__int64)&Context);
        }
      }
    }
    else if ( a3 )
    {
      result = (_QWORD *)sub_1801EAC24(v13, sub_18006AFA0);
      if ( *(_DWORD *)result[1] > 2u )
      {
        result = (_QWORD *)sub_180088F14(result[1], 1LL);
        if ( (_BYTE)result )
        {
          v42 = *(_DWORD *)(a3 + 80);
          v44 = *(_QWORD *)(a3 + 88);
          v41 = *(_DWORD *)(a3 + 32);
          v45 = *(_QWORD *)(a3 + 40);
          v46 = *(_QWORD *)(a3 + 48);
          v47 = *(_QWORD *)(a3 + 96);
          v48 = *(_QWORD *)(a3 + 72);
          LOWORD(fPending) = *(_WORD *)(a3 + 56);
          v49 = *(_QWORD *)(a3 + 64);
          v50 = *(_QWORD *)(a3 + 16);
          v51 = *(_QWORD *)(a3 + 24);
          v38 = *(_WORD *)(a3 + 4);
          *(_QWORD *)&ProviderId.Data1 = *(_QWORD *)(a3 + 8);
          v40 = *(_DWORD *)a3;
          v34 = -1;
          if ( a2 )
            v35 = *((unsigned __int8 *)a2 + 4);
          else
            v35 = -1;
          v37 = v35;
          if ( a2 )
            v36 = a2[1];
          else
            v36 = -1;
          v39 = v36;
          if ( a2 )
            v34 = *a2;
          v43 = v34;
          LODWORD(Context) = a1;
          return (_QWORD *)sub_1801E7EA8(
                             v33,
                             (int)&dword_180639D15,
                             (__int64)&Context,
                             (__int64)&v43,
                             (__int64)&v39,
                             (__int64)&v37,
                             (__int64)&v40,
                             (__int64)&ProviderId,
                             (__int64)&v38,
                             (__int64)&v51,
                             (__int64)&v50,
                             (__int64)&v49,
                             (__int64)&fPending,
                             (__int64)&v48,
                             (__int64)&v47,
                             (__int64)&v46,
                             (__int64)&v45,
                             (__int64)&v41,
                             (__int64)&v44,
                             (__int64)&v42);
        }
      }
    }
  }
  return result;
}
