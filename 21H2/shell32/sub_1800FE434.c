/*
 * XREFs of sub_1800FE434 @ 0x1800FE434
 * Callers:
 *     sub_1800FE368 @ 0x1800FE368 (sub_1800FE368.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800FE434(__int64 a1, void *a2)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v5; // rax
  HANDLE *v6; // r9
  unsigned int v7; // ebx

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  v6 = (HANDLE *)(a1 + 16);
  v7 = 0;
  if ( !DuplicateHandle(v5, a2, CurrentProcess, v6, 0, 0, 2u) )
    return (unsigned int)sub_1800B4744();
  return v7;
}
