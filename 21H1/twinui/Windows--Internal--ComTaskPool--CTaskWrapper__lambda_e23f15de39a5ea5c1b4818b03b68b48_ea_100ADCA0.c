/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e23f15de39a5ea5c1b4818b03b68b488__const_&_::Run @ 0x100ADCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e23f15de39a5ea5c1b4818b03b68b488__const___::Run(
        _DWORD *a1)
{
  BYTE Data[4]; // [esp+4h] [ebp-4h] BYREF

  *(_DWORD *)Data = a1[5];
  return RegSetValueExW(*(HKEY *)(a1[3] + 92), *(LPCWSTR *)(a1[4] + 4), 0, 4u, Data, 4u);
}
