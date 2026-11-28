/*
 * XREFs of ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x18001CAA0
 * Callers:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x18001CA70 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_RTL_CRITICAL_SECTION *__fastcall CExtractConstIcon::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *(_QWORD *)&this->LockCount = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  this->OwningThread = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  this->LockSemaphore = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  this->SpinCount = (ULONG_PTR)&CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  CoTaskMemFree(this[27].LockSemaphore);
  SafeRelease<IShellView>(&this[27].SpinCount);
  DeleteCriticalSection(this + 28);
  CZeroInitNew::operator delete(this);
  return this;
}
