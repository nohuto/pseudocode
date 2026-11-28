/*
 * XREFs of ??1AadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801613B8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$22 @ 0x1802C1ED5 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$22.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AadTicket::~AadTicket(
        Microsoft::Diagnostics::AadTicket *this,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    operator delete(v2, a2);
}
