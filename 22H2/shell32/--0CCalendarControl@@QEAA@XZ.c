/*
 * XREFs of ??0CCalendarControl@@QEAA@XZ @ 0x1801DF2D0
 * Callers:
 *     CCalendarControl_CreateInstance @ 0x1801E42A0 (CCalendarControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18002F33C (--0CPropertyControlBase@@IEAA@HH@Z.c)
 *     InitCommonControlsEx @ 0x18010E3CC (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
CCalendarControl *__fastcall CCalendarControl::CCalendarControl(CCalendarControl *this)
{
  INITCOMMONCONTROLSEX picce; // [rsp+28h] [rbp-20h] BYREF

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  *(_QWORD *)this = &CCalendarControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCalendarControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CCalendarControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CCalendarControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CCalendarControl::`vftable'{for `IDrawPropertyControl'};
  picce.dwSize = 8;
  picce.dwICC = 256;
  InitCommonControlsEx(&picce);
  return this;
}
