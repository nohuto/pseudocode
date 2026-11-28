/*
 * XREFs of sub_1802A37A0 @ 0x1802A37A0
 * Callers:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 * Callees:
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     sub_1802A29A8 @ 0x1802A29A8 (sub_1802A29A8.c)
 */

__int64 __fastcall sub_1802A37A0(WPARAM wParam)
{
  unsigned int v1; // esi
  unsigned int v2; // ebx
  HWND v3; // rdi
  DWORD CurrentProcessId; // eax

  v1 = wParam;
  v2 = 0;
  v3 = (HWND)sub_18009A584(0);
  if ( v3 )
  {
    CurrentProcessId = GetCurrentProcessId();
    return (unsigned int)sub_1802A29A8(v3, 0x409u, v1, CurrentProcessId, 0, 0x1388u);
  }
  return v2;
}
