/*
 * XREFs of ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800E0204
 * Callers:
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800B4820 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E0080 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A2FB4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 Microsoft::Diagnostics::Utils::Os::GetLuidAsULL(void)
{
  _LUID Luid; // [rsp+30h] [rbp+8h] BYREF

  if ( AllocateLocallyUniqueId(&Luid) )
    return Luid.LowPart | (unsigned __int64)((__int64)Luid.HighPart << 32);
  else
    return 0LL;
}
