/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x1803792C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SetPopupWindow(CDataTransferBrokerCallbacks *this, IUnknown *a2)
{
  IAgileReference **v2; // rbx
  __int64 v4; // rcx
  HRESULT AgileReference; // eax
  unsigned __int32 v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IAgileReference **)((char *)this + 168);
  v4 = *((_QWORD *)this + 21);
  *v2 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, a2, v2);
  v6 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x691,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      (const char *)(unsigned int)AgileReference);
  return v6;
}
