/*
 * XREFs of ??1CMergedFolder@@MEAA@XZ @ 0x18037B584
 * Callers:
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x18037B4A8 (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x18037B7F0 (--_GCMergedFolder@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800C9C40 (DPA_EnumCallback.c)
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x180385C2C (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 */

void __fastcall CMergedFolder::~CMergedFolder(CMergedFolder *this)
{
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  DPA_EnumCallback(*((HDPA *)this + 12), CMergedFolder::_SetOwnerProc, 0LL);
  CMergedFolder::_FreeObjects(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 18);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  CoTaskMemFree(*((LPVOID *)this + 11));
  g_pfn_DPA_DestroyCallback(*((HDPA *)this + 12), CMergedFolder::_DestroyNamespacesProc, 0LL);
  *((_QWORD *)this + 12) = 0LL;
}
