/*
 * XREFs of ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18016B78C
 * Callers:
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18012BD40 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  char v4; // bl
  ULONGLONG TickCount64; // rax

  v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)*(&xmmword_180394D80 + 1) + 544);
  v4 = 0;
  if ( !a2 )
    return 0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 >= a2 )
    return abs64(TickCount64 - a2) >= v3;
  return v4;
}
