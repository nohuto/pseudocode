/*
 * XREFs of sub_1800848F0 @ 0x1800848F0
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 * Callees:
 *     sub_180084990 @ 0x180084990 (sub_180084990.c)
 */

__int64 sub_1800848F0()
{
  HKEY v0; // rax
  unsigned int v1; // esi
  HKEY v2; // rdi
  __int32 v3; // ebx

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)2);
  v1 = 0;
  v2 = v0;
  if ( !v0 || (v3 = sub_180084990(v0, L"Max Cached Icons", 500LL), RegCloseKey(v2), v3 < 100) )
    v3 = 100;
  if ( v3 > 0xFFFF )
    v3 = 0xFFFF;
  LOBYTE(v1) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), v3) != v3;
  return v1;
}
