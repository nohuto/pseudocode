/*
 * XREFs of sub_18034D68C @ 0x18034D68C
 * Callers:
 *     sub_18034F2C0 @ 0x18034F2C0 (sub_18034F2C0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802371DC @ 0x1802371DC (sub_1802371DC.c)
 *     sub_18034D914 @ 0x18034D914 (sub_18034D914.c)
 *     sub_18034FB90 @ 0x18034FB90 (sub_18034FB90.c)
 */

__int64 __fastcall sub_18034D68C(__int64 a1, __int64 a2, ULONG a3, void (__fastcall ****a4)(void *, __int64))
{
  LPVOID v6; // rax
  void (__fastcall ***CallbackContext)(void *, __int64); // rbx
  unsigned int v8; // edi
  int v9; // edx
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-28h] BYREF
  char v14; // [rsp+50h] [rbp-20h]
  ULONG ChangeStamp; // [rsp+58h] [rbp-18h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  *a4 = 0LL;
  ChangeStamp = a3;
  v6 = sub_180114470(0x88uLL);
  if ( v6 )
    CallbackContext = (void (__fastcall ***)(void *, __int64))sub_18034D914(v6, a2);
  else
    CallbackContext = 0LL;
  if ( !CallbackContext )
  {
    v8 = -2147024882;
    v9 = 933;
LABEL_10:
    sub_1800D1940((int)retaddr, v9, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v8);
    goto LABEL_17;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v8 = NtQueryWnfStateData(&stru_180628C50, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -805306333 )
    {
      v9 = 940;
      goto LABEL_10;
    }
    v10 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v14 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          (WNF_STATE_NAME)0xD83063EA3BDC835LL,
          v10,
          (PWNF_USER_CALLBACK)sub_18034D220,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v14 )
    sub_18034FB90(CallbackContext + 1, SubscriptionHandle);
  if ( v11 >= 0 )
  {
    v8 = 0;
    *a4 = CallbackContext;
    CallbackContext = 0LL;
  }
  else
  {
    v8 = sub_1802371DC((int)retaddr, 955, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", (unsigned int)v11);
  }
LABEL_17:
  if ( CallbackContext )
    (**CallbackContext)(CallbackContext, 1LL);
  return v8;
}
