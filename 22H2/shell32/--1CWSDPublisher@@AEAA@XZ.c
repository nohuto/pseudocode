/*
 * XREFs of ??1CWSDPublisher@@AEAA@XZ @ 0x1803B0A84
 * Callers:
 *     ?Release@CWSDPublisher@@UEAAKXZ @ 0x1803B5300 (-Release@CWSDPublisher@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CWSDPublisher::~CWSDPublisher(CWSDPublisher *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
  *((_QWORD *)this + 1) = &CWSDPublisher::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CWSDPublisher::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 3) = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
  *((_QWORD *)this + 4) = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
  CoTaskMemFree(*((LPVOID *)this + 138));
  LocalFree(*((HLOCAL *)this + 139));
  CoTaskMemFree(*((LPVOID *)this + 140));
  CoTaskMemFree(*((LPVOID *)this + 141));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 142);
  v2 = (void *)*((_QWORD *)this + 143);
  if ( v2 )
    CloseHandle(v2);
}
