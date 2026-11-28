/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801CAF10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x1801CAFC0 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801CB020 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1801CB5E4 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  unsigned int v2; // edi
  int Count; // ebx
  void *v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Count = CExtensionList::GetCount((CExtensionList *)((char *)this + 16), &v6);
  if ( Count >= 0 )
  {
    do
    {
      if ( v2 >= v6 )
        break;
      v7 = 0LL;
      Count = CExtensionList::GetAt(
                (CExtensionList *)((char *)this + 16),
                v2,
                &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5,
                &v7);
      if ( Count >= 0 )
        Count = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v7 + 24LL))(v7);
      v4 = v7;
      if ( v7 )
      {
        v7 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ++v2;
    }
    while ( Count >= 0 );
    if ( Count >= 0 )
      return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime(this);
  }
  return (unsigned int)Count;
}
