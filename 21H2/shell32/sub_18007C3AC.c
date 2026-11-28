/*
 * XREFs of sub_18007C3AC @ 0x18007C3AC
 * Callers:
 *     sub_18007C340 @ 0x18007C340 (sub_18007C340.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007C4AC @ 0x18007C4AC (sub_18007C4AC.c)
 *     sub_18007C514 @ 0x18007C514 (sub_18007C514.c)
 */

__int64 __fastcall sub_18007C3AC(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v8; // r14d
  int v9; // eax
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  int v12; // ecx
  HWND v13; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = -2147024809;
  v9 = sub_18007C514(a1, a2, a3);
  if ( v9 == -1 )
    goto LABEL_7;
  v10 = (_DWORD *)sub_180040E20(*(_QWORD *)(a1 + 120), v9);
  v11 = v10;
  v12 = v10[7];
  v10[7] = a4;
  if ( v12 == 1 )
  {
    if ( a4 != 1 )
      --*(_DWORD *)(a1 + 84);
    goto LABEL_10;
  }
  if ( a4 != 1 )
  {
LABEL_10:
    if ( a4 == 2 )
      v10[5] = v10[6];
    goto LABEL_5;
  }
  ++*(_DWORD *)(a1 + 84);
  v10[11] = GetTickCount();
  v11[10] = v11[5];
LABEL_5:
  sub_18007C4AC(a1);
  v13 = *(HWND *)(a1 + 72);
  v8 = 0;
  if ( v13 )
    PostMessageW(v13, 0x8000u, 0LL, 0LL);
LABEL_7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v8;
}
