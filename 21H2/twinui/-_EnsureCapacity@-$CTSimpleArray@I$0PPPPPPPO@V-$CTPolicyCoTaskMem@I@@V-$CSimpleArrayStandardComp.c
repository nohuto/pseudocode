/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x180075910
 * Callers:
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x18009D4B0 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800E28C0 (--0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z.c)
 *     _lambda_20a79cf2c6e6d52769fb92b33c5e031b_::operator() @ 0x180298ED8 (_lambda_20a79cf2c6e6d52769fb92b33c5e031b_--operator().c)
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x1803E2D60 (--0CMessageNotificationHolder@@QEAA@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 * Callees:
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  char *v12; // rsi
  unsigned __int64 v13; // rbp
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( is_mul_ok(v6, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v7 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v8 = v7 - v6;
        v9 = v6 + 4096;
        if ( v8 <= 0x1000 )
          v9 = v7;
        v10 = v9;
        if ( a2 > v9 )
          v10 = a2;
        if ( v10 <= 0xFFFFFFFE )
        {
          v3 = v9;
          if ( a2 > v9 )
            v3 = a2;
        }
        v11 = 4 * v3;
        if ( is_mul_ok(v3, 4uLL) )
        {
          v12 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 4 * v3);
          if ( v12 )
          {
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v12);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
              if ( v13 > v11 )
                memset_0(&v12[v11], 0, v13 - v11);
            }
            result = 0LL;
            *(_QWORD *)(a1 + 24) = v3;
            *(_QWORD *)a1 = v12;
          }
          else
          {
            return 2147942414LL;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
