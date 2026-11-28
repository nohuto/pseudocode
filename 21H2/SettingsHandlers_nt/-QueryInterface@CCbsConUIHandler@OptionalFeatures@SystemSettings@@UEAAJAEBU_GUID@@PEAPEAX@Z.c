/*
 * XREFs of ?QueryInterface@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180168F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::QueryInterface(
        SystemSettings::OptionalFeatures::CCbsConUIHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *(_OWORD *)&GUID_75207392_23f2_4396_85f0_8fdb879ed0ed != *(_OWORD *)a2
    && (*(_QWORD *)&GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data1 != *(_QWORD *)&a2->Data1
     || *(_QWORD *)GUID_a69c1e5a_5e02_4f6c_bc7d_2c47407ff617.Data4 != *(_QWORD *)a2->Data4)
    && (*(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 != *(_QWORD *)&a2->Data1
     || *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 != *(_QWORD *)a2->Data4) )
  {
    return 2147500034LL;
  }
  *a3 = this;
  (*(void (__fastcall **)(SystemSettings::OptionalFeatures::CCbsConUIHandler *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
