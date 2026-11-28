/*
 * XREFs of ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CEC74
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18011DA24 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z @ 0x180274CA0 (-SetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1800CE9D4 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800CF53C (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6FD4 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18027480C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize(
        Microsoft::Diagnostics::SqlConnection **this)
{
  Microsoft::Diagnostics::SqlConnection **v1; // rbx
  unsigned int v2; // edi
  char v3; // si
  Microsoft::Diagnostics::SqlConnection *v4; // rcx
  unsigned int i; // eax
  Microsoft::Diagnostics::SqlConnection *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  wil::ResultException *v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = this;
  v2 = *((_DWORD *)this + 36) >> 12;
  v3 = this[16] == 0LL;
  v4 = this[12];
  try
  {
    for ( i = Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(v4, v2, v3);
          i > v2;
          i = Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(v1[12], v2, v3) )
    {
      Microsoft::Diagnostics::SqliteEventStore::DeleteRowsUntilPageCountIsMet(
        (Microsoft::Diagnostics::SqliteEventStore *)v1,
        v2);
      Microsoft::Diagnostics::SqlConnection::Vacuum(v1[12]);
    }
  }
  catch ( wil::ResultException *v9 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)this,
      v9);
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180341416,
        v7,
        v8,
        (__int64)&v12);
    v1 = this;
  }
  v6 = v1[12];
  *((double *)v6 + 2) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(v6)
                      * 100.0
                      / (double)*((int *)v6 + 2);
}
