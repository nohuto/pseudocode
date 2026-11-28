/*
 * XREFs of _DynamicProgIdHelpers::GetDynamicProgIdManager_::_1_::dtor$0 @ 0x180161C14
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E90DC (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall DynamicProgIdHelpers::GetDynamicProgIdManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(*(_QWORD *)(a2 + 40));
  }
  return result;
}
