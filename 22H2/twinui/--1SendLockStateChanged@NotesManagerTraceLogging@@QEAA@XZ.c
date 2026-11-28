/*
 * XREFs of ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C9970
 * Callers:
 *     _lambda_8fc5a73ceac6097a310978545f32221a_::operator() @ 0x1800C86AC (_lambda_8fc5a73ceac6097a310978545f32221a_--operator().c)
 *     __lambda_8fc5a73ceac6097a310978545f32221a_::operator()_::_1_::dtor$0 @ 0x1800C87A8 (__lambda_8fc5a73ceac6097a310978545f32221a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A554 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(
        NotesManagerTraceLogging::SendLockStateChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
