/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x1800BBB18
 * Callers:
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3 @ 0x180244243 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete(v1);
}
