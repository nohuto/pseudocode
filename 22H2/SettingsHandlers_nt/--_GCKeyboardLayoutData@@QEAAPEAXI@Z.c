/*
 * XREFs of ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x1800E51DC
 * Callers:
 *     _std::shared_ptr_CKeyboardLayoutData_::_Setp_CKeyboardLayoutData__::_1_::catch$1 @ 0x18023723E (_std--shared_ptr_CKeyboardLayoutData_--_Setp_CKeyboardLayoutData__--_1_--catch$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CKeyboardLayoutData *__fastcall CKeyboardLayoutData::`scalar deleting destructor'(CKeyboardLayoutData *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  if ( *(_QWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  operator delete(this);
  return this;
}
