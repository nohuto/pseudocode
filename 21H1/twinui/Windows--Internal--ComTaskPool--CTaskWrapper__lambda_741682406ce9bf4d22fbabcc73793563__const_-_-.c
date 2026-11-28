/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_741682406ce9bf4d22fbabcc73793563__const_&_::Run @ 0x100A19A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_741682406ce9bf4d22fbabcc73793563__const___::Run(
        int a1)
{
  return RegDeleteValueW(*(HKEY *)(*(_DWORD *)(a1 + 12) + 92), *(LPCWSTR *)(*(_DWORD *)(a1 + 16) + 4));
}
