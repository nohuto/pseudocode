/*
 * XREFs of ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AAEXABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@@Z @ 0x698D502E
 * Callers:
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@PAW4PSC_STATE@@@Z @ 0x698D4FD0 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIAN.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69CFBC40 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 */

void __thiscall Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        PROPVARIANT *pvar,
        enum PSC_STATE *a4)
{
  if ( operator==(a2, PKEY_Sync_LastSyncedMessage) )
  {
    if ( *((_QWORD *)this + 9) )
    {
      if ( GetTickCount64() - *((_QWORD *)this + 9) > 0x2710 )
      {
        PropVariantClear(pvar);
        (*(void (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, PROPVARIANT *, int))(**((_DWORD **)this + 3) + 44))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 44),
          *((_DWORD *)this + 3),
          a2,
          pvar,
          2);
        if ( a4 )
          *a4 = PSC_DIRTY;
      }
    }
    else
    {
      *((_QWORD *)this + 9) = GetTickCount64();
    }
  }
}
