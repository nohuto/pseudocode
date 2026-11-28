/*
 * XREFs of sub_18049F0B4 @ 0x18049F0B4
 * Callers:
 *     sub_18049ED74 @ 0x18049ED74 (sub_18049ED74.c)
 *     sub_18049EE74 @ 0x18049EE74 (sub_18049EE74.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18049EF8C @ 0x18049EF8C (sub_18049EF8C.c)
 */

__int64 __fastcall sub_18049F0B4(__int64 a1, __int64 a2)
{
  HANDLE CurrentProcess; // rax
  void *v5; // rdi
  void *v6; // rbx
  HANDLE v7; // rax
  HANDLE *v8; // r9
  unsigned int v9; // esi

  sub_18049EF8C(a1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  CurrentProcess = GetCurrentProcess();
  v5 = *(void **)(a2 + 24);
  v6 = CurrentProcess;
  v7 = GetCurrentProcess();
  v8 = (HANDLE *)(a1 + 24);
  v9 = 0;
  if ( !DuplicateHandle(v7, v5, v6, v8, 0, 1, 2u) )
    return (unsigned int)sub_1800B4744();
  return v9;
}
