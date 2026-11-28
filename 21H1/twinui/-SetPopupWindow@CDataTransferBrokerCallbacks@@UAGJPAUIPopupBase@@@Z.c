/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UAGJPAUIPopupBase@@@Z @ 0x10369A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDataTransferBrokerCallbacks::SetPopupWindow(CDataTransferBrokerCallbacks *this, IUnknown *pUnk)
{
  int v2; // ecx
  void *AgileReference; // eax
  void *v4; // esi
  unsigned int v6; // [esp-14h] [ebp-1Ch]
  const char *v7; // [esp-10h] [ebp-18h]
  int v8; // [esp-Ch] [ebp-14h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = *((_DWORD *)this + 23);
  *((_DWORD *)this + 23) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  AgileReference = (void *)RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             pUnk,
                             (IAgileReference **)this + 23);
  v4 = AgileReference;
  if ( (int)AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      1681,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference,
      v6,
      v7,
      v8);
  return v4;
}
