/*
 * XREFs of sub_18052D528 @ 0x18052D528
 * Callers:
 *     sub_18052D744 @ 0x18052D744 (sub_18052D744.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18052D528(PHANDLE TokenHandle)
{
  unsigned int v2; // ebx
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rax
  void *v5; // rdi

  v2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x400u, 0, CurrentProcessId);
  v5 = v4;
  if ( v4 )
  {
    if ( !OpenProcessToken(v4, 0x28u, TokenHandle) )
      v2 = sub_1800B4744();
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return v2;
}
