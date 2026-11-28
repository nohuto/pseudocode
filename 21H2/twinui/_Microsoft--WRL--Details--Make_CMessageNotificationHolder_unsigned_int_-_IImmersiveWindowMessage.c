/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&_IImmersiveWindowMessageNotification___&__::_1_::dtor$0 @ 0x1800E281A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012F2B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int___IImmersiveWindowMessageNotification______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
