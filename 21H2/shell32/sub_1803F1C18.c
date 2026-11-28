/*
 * XREFs of sub_1803F1C18 @ 0x1803F1C18
 * Callers:
 *     sub_1803F1CE0 @ 0x1803F1CE0 (sub_1803F1CE0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007C514 @ 0x18007C514 (sub_18007C514.c)
 */

__int64 __fastcall sub_1803F1C18(__int64 a1, _QWORD *a2, int a3, int a4, int a5)
{
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rax
  HWND v12; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v9 = -2147024809;
  v10 = sub_18007C514(a1, a2, a3);
  if ( v10 != -1 )
  {
    v11 = sub_180040E20(*(_QWORD *)(a1 + 120), v10);
    v9 = 0;
    *(_DWORD *)(v11 + 20) = a4;
    *(_DWORD *)(v11 + 24) = a5;
    v12 = *(HWND *)(a1 + 72);
    if ( v12 )
      PostMessageW(v12, 0x8000u, 0LL, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v9;
}
