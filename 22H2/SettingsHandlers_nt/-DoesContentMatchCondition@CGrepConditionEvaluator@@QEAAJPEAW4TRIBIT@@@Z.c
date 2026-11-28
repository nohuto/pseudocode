/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801C83A4
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801C8780 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AA5FC (McGenEventWrite_EventWriteTransfer.c)
 *     GetEvalStateEx @ 0x1801C63B8 (GetEvalStateEx.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801C73D0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801C80A4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     DPA_GetPtr @ 0x1801CF320 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     IUnknown_Set_0 @ 0x180227F46 (IUnknown_Set_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  int EvalState; // ebx
  __int64 v6; // r8
  __int64 *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rax
  void (__fastcall *v10)(__int64 *); // rax
  __int64 v11; // rcx
  int i; // esi
  struct _DPA *v13; // rcx
  int v14; // eax
  struct ICondition *Ptr; // r14
  void *v16; // rcx
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  LONG v19[19]; // [rsp+34h] [rbp-CCh] BYREF
  __int64 *v20; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  int v23; // [rsp+108h] [rbp+8h]
  HLOCAL hMem; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  HLOCAL v27; // [rsp+128h] [rbp+28h]
  __int64 v28; // [rsp+130h] [rbp+30h]
  void *ppv[2]; // [rsp+190h] [rbp+90h] BYREF

  if ( (byte_180344242 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  *(_DWORD *)a2 = 0;
  EvalState = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 5) + 48LL))(
                *((_QWORD *)this + 5),
                541065216LL,
                &v18);
  if ( EvalState >= 0 )
  {
    EvalState = v18 == 0x20000000;
    if ( v18 != 0x20000000 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, char *))(**((_QWORD **)this + 5) + 24LL))(
             *((_QWORD *)this + 5),
             0LL,
             &BHID_Filter,
             &GUID_89bcb740_6119_101a_bcb7_00dd010655af,
             (char *)this + 104) < 0 )
        EvalState = 1;
      else
        EvalState = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
                      *((_QWORD *)this + 13),
                      95LL,
                      0LL);
    }
  }
  if ( !EvalState )
  {
    EvalState = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( EvalState >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv[0]);
      v7 = (__int64 *)*((_QWORD *)this + 13);
      v18 = 0;
      v8 = *((_QWORD *)this + 23);
      v22 = 0LL;
      v9 = *v7;
      hMem = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v10 = *(void (__fastcall **)(__int64 *))(v9 + 8);
      v27 = 0LL;
      v28 = 0LL;
      v20 = v7;
      v21 = v8;
      v23 = 1;
      v10(v7);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      if ( !EvalState )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v18 == 1 )
              goto LABEL_40;
            v11 = *((_QWORD *)this + 23);
            if ( v11 )
              EvalState = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
            if ( EvalState )
              goto LABEL_40;
            do
            {
              memset_0((char *)this + 112, 0, 0x40uLL);
              EvalState = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 32LL))(
                            *((_QWORD *)this + 13),
                            (char *)this + 112);
            }
            while ( !EvalState && (*((_BYTE *)this + 120) & 3) == 0 );
            if ( EvalState == -2147215616 || EvalState == 268036 || (unsigned int)(EvalState + 2147215609) <= 1 )
              EvalState = 1;
            if ( EvalState )
            {
LABEL_40:
              v7 = v20;
              v8 = v21;
              goto LABEL_41;
            }
            ++*((_DWORD *)this + 44);
            if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) == 0 )
              break;
            EvalState = CGrep::GrepText(
                          (CGrep *)&v20,
                          (const struct tagSTAT_CHUNK *)((char *)this + 112),
                          this,
                          (enum TRIBIT *)&v18);
LABEL_39:
            if ( EvalState )
              goto LABEL_40;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v13 = (struct _DPA *)*((_QWORD *)this + 10);
              v14 = v13 ? *(_DWORD *)v13 : 0;
              if ( i >= v14 || EvalState < 0 || v18 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v13, i);
              EvalState = GetEvalStateEx(Ptr, (__int64)L"ES", v19);
              if ( EvalState >= 0 && !v19[0] )
                EvalState = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v18);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_39;
          }
        }
      }
LABEL_41:
      v16 = ppv[0];
      *(_DWORD *)a2 = v18;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      LocalFree(hMem);
      LocalFree(v27);
    }
  }
  if ( (byte_180344242 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)EvalState;
}
