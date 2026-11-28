/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18008F028
 * Callers:
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18008EEE0 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 * Callees:
 *     AssocKeyFromElement @ 0x18006C60C (AssocKeyFromElement.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::_AppendItem(HDSA *this, HKEY a2, struct REGISTRY_VERB_ITEM *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HKEY *v8; // rsi

  v6 = 0;
  if ( (*(int (__fastcall **)(HDSA, __int64, char *, GUID *, struct REGISTRY_VERB_ITEM *))(*(_QWORD *)this[1] + 64LL))(
         this[1],
         35651598LL,
         (char *)a3 + 16,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         a3) >= 0 )
  {
    v8 = (HKEY *)((char *)a3 + 8);
    if ( (int)AssocKeyFromElement(*(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a3, v7, (__int64)a3 + 8) >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(
                  this[2],
                  *(_QWORD *)a3,
                  a2,
                  (char *)a3 + 16,
                  &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                  (char *)a3 + 144) >= 0 )
      {
        if ( DSA_InsertItem(*this, 0x7FFFFFFF, a3) >= 0 )
          return 1;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a3 + 18) + 16LL))(*((_QWORD *)a3 + 18));
      }
      RegCloseKey(*v8);
      *v8 = 0LL;
    }
  }
  return v6;
}
