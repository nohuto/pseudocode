/*
 * XREFs of ??0CTextPropertyControl@@QEAA@H@Z @ 0x18030F5BC
 * Callers:
 *     CMultiLineTextControl_CreateInstance @ 0x180314AC0 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180314B50 (CSingleLineTextControl_CreateInstance.c)
 * Callees:
 *     ??0CPropertyControlBase@@IEAA@HH@Z @ 0x18002F33C (--0CPropertyControlBase@@IEAA@HH@Z.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::CTextPropertyControl(CTextPropertyControl *this, int a2)
{
  CTextPropertyControl *result; // rax

  CPropertyControlBase::CPropertyControlBase(this, 1, 12);
  *((_DWORD *)this + 89) = a2;
  *(_QWORD *)this = &CTextPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CTextPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CTextPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CTextPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CTextPropertyControl::`vftable'{for `IDrawPropertyControl'};
  result = this;
  *((_DWORD *)this + 90) = a2;
  *((_DWORD *)this + 91) = a2;
  return result;
}
