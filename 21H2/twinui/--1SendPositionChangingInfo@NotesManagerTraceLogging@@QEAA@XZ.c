/*
 * XREFs of ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CBBAC
 * Callers:
 *     _lambda_1d040fefaf03e20587788964a4343bd3_::operator() @ 0x1800C9DFC (_lambda_1d040fefaf03e20587788964a4343bd3_--operator().c)
 *     __lambda_1d040fefaf03e20587788964a4343bd3_::operator()_::_1_::dtor$0 @ 0x1800C9F0C (__lambda_1d040fefaf03e20587788964a4343bd3_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A924 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(
        NotesManagerTraceLogging::SendPositionChangingInfo *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
