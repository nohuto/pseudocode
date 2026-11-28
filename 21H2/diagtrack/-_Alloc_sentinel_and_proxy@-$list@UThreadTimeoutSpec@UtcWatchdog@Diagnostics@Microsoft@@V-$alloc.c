/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801A552C
 * Callers:
 *     ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801A1180 (--0-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180116E80 (--2@YAPEAX_KPEAX@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012C97C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801350A0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Alloc_sentinel_and_proxy(void **a1)
{
  const struct _GUID *v1; // rdx
  const unsigned __int64 *v2; // r8
  char v3; // [rsp+20h] [rbp-98h] BYREF
  char v4; // [rsp+21h] [rbp-97h] BYREF
  void *v5[2]; // [rsp+28h] [rbp-90h] BYREF
  void **v6; // [rsp+38h] [rbp-80h]
  void **v7; // [rsp+40h] [rbp-78h]
  char *v8; // [rsp+48h] [rbp-70h]
  void **v9; // [rsp+50h] [rbp-68h]
  __int64 v10; // [rsp+58h] [rbp-60h]
  void *v11; // [rsp+60h] [rbp-58h]
  void *v12; // [rsp+68h] [rbp-50h]
  void **v13; // [rsp+70h] [rbp-48h]
  void **v14; // [rsp+78h] [rbp-40h]
  char *v15; // [rsp+80h] [rbp-38h]
  void *v16; // [rsp+88h] [rbp-30h]
  void **v17; // [rsp+90h] [rbp-28h]
  void **v18; // [rsp+98h] [rbp-20h]
  void **v19; // [rsp+A0h] [rbp-18h]
  __int64 v20; // [rsp+A8h] [rbp-10h]

  v7 = a1;
  v6 = a1;
  v8 = &v4;
  std::forward<unsigned long const &>((__int64)&v3);
  v9 = a1;
  v19 = a1;
  v20 = 0x33333333333333LL;
  v5[1] = (void *)1280;
  v10 = 1280LL;
  v5[0] = std::_Allocate<16,std::_Default_allocate_traits,0>(0x500uLL);
  v11 = v5[0];
  v12 = v5[0];
  v13 = (void **)operator new(8LL, v5[0]);
  v14 = v5;
  *v13 = v5[0];
  v15 = (char *)v5[0] + 8;
  v16 = (char *)v5[0] + 8;
  v17 = (void **)operator new(8LL, (char *)v5[0] + 8);
  v18 = v5;
  *v17 = v5[0];
  *v6 = v5[0];
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v3, v1, v2);
}
