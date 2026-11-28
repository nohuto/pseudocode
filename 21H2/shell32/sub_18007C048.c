/*
 * XREFs of sub_18007C048 @ 0x18007C048
 * Callers:
 *     sub_18007BFE0 @ 0x18007BFE0 (sub_18007BFE0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18007C4AC @ 0x18007C4AC (sub_18007C4AC.c)
 *     sub_18007C514 @ 0x18007C514 (sub_18007C514.c)
 *     sub_1803F1E60 @ 0x1803F1E60 (sub_1803F1E60.c)
 */

__int64 __fastcall sub_18007C048(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  HWND v9; // rcx
  __int64 v10; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v6 = -2147024809;
  v7 = sub_18007C514(a1, a2, a3);
  v8 = v7;
  if ( v7 != -1 )
  {
    if ( *(_DWORD *)(sub_180040E20(*(_QWORD *)(a1 + 120), v7) + 28) == 1 )
    {
      --*(_DWORD *)(a1 + 84);
      sub_18007C4AC(a1);
    }
    sub_18004C7D0(*(int **)(a1 + 120), v8);
    v9 = *(HWND *)(a1 + 72);
    v6 = 0;
    if ( v9 )
      PostMessageW(v9, 0x8000u, 0LL, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( (qword_180705B40 & 1) != 0 )
    sub_1803F1E60(v10, &unk_18064BE10, a2);
  return v6;
}
