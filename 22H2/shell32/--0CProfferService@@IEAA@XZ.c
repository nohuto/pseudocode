/*
 * XREFs of ??0CProfferService@@IEAA@XZ @ 0x1800A87A4
 * Callers:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x1800A8564 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ??0CExplorerBrowser@@QEAA@XZ @ 0x1800E886C (--0CExplorerBrowser@@QEAA@XZ.c)
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x18010000C (--0CNavigationSite@@QEAA@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IAccessible@@QEAA@XZ @ 0x1800A87E4 (--0IAccessible@@QEAA@XZ.c)
 */

CProfferService *__fastcall CProfferService::CProfferService(CProfferService *this)
{
  IAccessible::IAccessible((IAccessible *)this);
  *(_QWORD *)this = &CProfferService::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  return this;
}
