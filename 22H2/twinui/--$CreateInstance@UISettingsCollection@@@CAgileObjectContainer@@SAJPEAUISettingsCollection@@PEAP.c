/*
 * XREFs of ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x18043BB60
 * Callers:
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x18043BFC8 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001F590 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C664 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18006C6C8 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18006D428 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAgileObjectContainer::CreateInstance<ISettingsCollection>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  HRESULT CurrentApartmentId; // edi
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rbx
  IAgileReference *v7; // rax
  __int64 v8; // rcx
  IAgileReference *v9; // rdx
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h]

  *a2 = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v11);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v6 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v11);
    else
      v6 = 0LL;
    if ( v6 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        v7 = 0LL;
        CurrentApartmentId = 0;
        ppAgileReference = 0LL;
        if ( a1 )
        {
          CurrentApartmentId = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                                 a1,
                                 &ppAgileReference);
          v7 = ppAgileReference;
        }
        v8 = *((_QWORD *)v6 + 2);
        v9 = 0LL;
        ppAgileReference = 0LL;
        v13 = v8;
        *((_QWORD *)v6 + 2) = v7;
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          v9 = ppAgileReference;
        }
        if ( v9 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
        }
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      CAgileObjectContainer::Release(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
