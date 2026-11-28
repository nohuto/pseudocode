/*
 * XREFs of ??1CPublishBase@@MEAA@XZ @ 0x1804B087C
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804B08D0 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1804B0984 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x1804B0BD0 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x1804B0C70 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1804B0CE8 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
