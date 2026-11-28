/*
 * XREFs of ??0CAutoComplete@@QEAA@XZ @ 0x1800F58D4
 * Callers:
 *     CAutoComplete_CreateInstance @ 0x1800F5860 (CAutoComplete_CreateInstance.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     ??0CDelegateAccessibleImpl@@QEAA@XZ @ 0x1800D73A8 (--0CDelegateAccessibleImpl@@QEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::CAutoComplete(CAutoComplete *this)
{
  CAutoComplete *result; // rax

  CDelegateAccessibleImpl::CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 40));
  *((_DWORD *)this + 16) = 1;
  *((_BYTE *)this + 1393) = 0;
  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_QWORD *)this + 177) = 0LL;
  *((_QWORD *)this + 178) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 180) = 0LL;
  *((_QWORD *)this + 181) = 0LL;
  *((_QWORD *)this + 182) = 0LL;
  *((_QWORD *)this + 183) = 0LL;
  *((_DWORD *)this + 343) = SHCoInitialize();
  result = this;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 149) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  *((_DWORD *)this + 314) = 0x80000000;
  return result;
}
