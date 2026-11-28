/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18001F270
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18001F4B4 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001F590 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x180085BBC (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800E2774 (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::Register(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  char *v8; // rbp
  int CurrentApartmentId; // r12d
  int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rdx
  char v16; // cl
  unsigned int v17; // edi
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+18h] BYREF
  struct IImmersiveWindowMessageNotification *v26; // [rsp+A8h] [rbp+20h] BYREF

  if ( this == (CImmersiveWindowMessageService *)104 )
    v8 = 0LL;
  else
    v8 = (char *)this + 56;
  if ( !(unsigned __int8)_ShouldCheckApartments(*((unsigned int *)v8 + 11)) || *((_DWORD *)v8 + 10) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v24);
  if ( CurrentApartmentId >= 0 && v24 != *((_DWORD *)v8 + 10) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
  {
LABEL_4:
    CurrentApartmentId = -2147417842;
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v8) )
      CurrentApartmentId = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      -2);
  }
  *a4 = 0;
  v26 = a3;
  v24 = a2;
  v23 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
    &v25,
    &v24,
    &v26);
  if ( v25 )
    v10 = (**v25)(v25, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, &v23);
  else
    v10 = -2147024882;
  v11 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
  }
  if ( v10 >= 0 )
  {
    v12 = v23;
    *a4 = 0;
    v10 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
            (char *)this + 104,
            5LL);
    if ( v10 >= 0 )
    {
      v13 = 0LL;
      while ( 1 )
      {
        v14 = *((_QWORD *)this + 14);
        if ( v13 >= v14 )
          break;
        v15 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * v13);
        if ( *v15 )
        {
          v16 = 0;
        }
        else
        {
          v16 = 1;
          if ( v15 )
            *v15 = v12;
          *a4 = v13;
        }
        ++v13;
        if ( v16 )
          goto LABEL_24;
      }
      v17 = 0;
      v10 = 0;
      if ( v14 != *((_QWORD *)this + 16)
        || (v10 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                    (char *)this + 104,
                    v14 + 1),
            v10 >= 0) )
      {
        v18 = ++*((_QWORD *)this + 14);
        v19 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * (v18 - 1));
        if ( v19 )
        {
          *v19 = v12;
          v18 = *((_QWORD *)this + 14);
        }
        v17 = v18 - 1;
      }
      if ( v10 >= 0 )
      {
        *a4 = v17;
LABEL_24:
        ++*((_DWORD *)this + 34);
        ++*a4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
  }
  v20 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v10;
}
