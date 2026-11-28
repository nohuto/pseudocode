/*
 * XREFs of ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x1802766A0
 * Callers:
 *     ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180276980 (-OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventS.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AEEC4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2110 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::DiskActivity(PTP_WORK *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-19h]
  __int64 v6; // [rsp+30h] [rbp-9h]
  void **v7; // [rsp+40h] [rbp+7h] BYREF
  __int128 v8; // [rsp+48h] [rbp+Fh]
  __int64 v9; // [rsp+58h] [rbp+1Fh]
  void ***v10; // [rsp+78h] [rbp+3Fh]

  *(_QWORD *)&v5 = this;
  DWORD2(v5) = 0;
  HIDWORD(v5) = a3;
  LODWORD(v6) = a4;
  v7 = &std::_Func_impl_no_alloc<_lambda_1419d9ba6171a9c3659b533f93503505_,void,>::`vftable';
  v8 = v5;
  v9 = v6;
  v10 = &v7;
  Microsoft::Diagnostics::TpSerialWork::Submit(this, (__int64)&v7);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v7, v4);
}
