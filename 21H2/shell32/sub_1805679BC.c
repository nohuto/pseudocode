/*
 * XREFs of sub_1805679BC @ 0x1805679BC
 * Callers:
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 *     sub_180567C1C @ 0x180567C1C (sub_180567C1C.c)
 *     sub_180568330 @ 0x180568330 (sub_180568330.c)
 *     sub_1805684F0 @ 0x1805684F0 (sub_1805684F0.c)
 *     sub_180568950 @ 0x180568950 (sub_180568950.c)
 *     sub_180568F60 @ 0x180568F60 (sub_180568F60.c)
 *     sub_1805691D0 @ 0x1805691D0 (sub_1805691D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805679BC(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v8; // ebp
  __int64 v10; // rax

  v4 = 0;
  if ( a3 )
    *a3 = 0LL;
  *a4 = -1;
  v8 = 0;
  if ( *(_WORD *)a2 != 3 )
    return 2147500037LL;
  if ( *(int *)(a2 + 8) >= 0 )
  {
    if ( !a3 )
    {
      v8 = SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 80) + 16LL), 0x418u, 0LL, 0LL);
      goto LABEL_12;
    }
    v10 = *(_QWORD *)(a1 + 72);
LABEL_10:
    *a3 = v10;
LABEL_12:
    if ( a3 && *a3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_15;
  }
  if ( a3 )
  {
    v10 = *(_QWORD *)(a1 + 80);
    goto LABEL_10;
  }
LABEL_15:
  *a4 = v8 + (*(_DWORD *)(a2 + 8) & 0x7FFFFFFF) - 1;
  if ( a3 )
  {
    if ( !*a3 )
      return (unsigned int)-2147467259;
  }
  return v4;
}
