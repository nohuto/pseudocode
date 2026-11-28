/*
 * XREFs of ??1CCDBurnFolder@@MEAA@XZ @ 0x18037B4A8
 * Callers:
 *     ??_GCCDBurnFolder@@MEAAPEAXI@Z @ 0x18037B680 (--_GCCDBurnFolder@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x18037C7B0 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

void __fastcall CCDBurnFolder::~CCDBurnFolder(CCDBurnFolder *this)
{
  CMergedFolder *v2; // rcx

  *(_QWORD *)this = &CCDBurnFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCDBurnFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CCDBurnFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CCDBurnFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CCDBurnFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CCDBurnFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CCDBurnFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CCDBurnFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CCDBurnFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CCDBurnFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 21) = &CCDBurnFolder::`vftable'{for `IItemNameLimits'};
  *((_QWORD *)this + 22) = &CCDBurnFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 23) = &CCDBurnFolder::`vftable'{for `IExplorerPaneVisibility'};
  v2 = (CMergedFolder *)*((_QWORD *)this + 24);
  if ( v2 )
    CMergedFolder::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 25));
  CMergedFolder::~CMergedFolder(this);
}
