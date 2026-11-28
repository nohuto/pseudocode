/*
 * XREFs of NtfsRestartDeleteSimpleRoot @ 0x1C0151EF4
 * Callers:
 *     DeleteSimple @ 0x1C0127FB4 (DeleteSimple.c)
 *     InsertSimpleRoot @ 0x1C0151F88 (InsertSimpleRoot.c)
 *     DoAction @ 0x1C0174F68 (DoAction.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0152324 (NtfsRestartChangeAttributeSize.c)
 */

__int64 __fastcall NtfsRestartDeleteSimpleRoot(int a1, unsigned __int16 *a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v7; // rbx

  v5 = a2[4];
  v7 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  memmove(a2, (char *)a2 + v5, v7 + *(unsigned int *)(v7 + 4) - ((_QWORD)a2 + v5));
  *(_DWORD *)(a4 + 16) -= v5;
  *(_DWORD *)(v7 + 4) -= v5;
  *(_DWORD *)(v7 + 8) -= v5;
  return NtfsRestartChangeAttributeSize(a1, a3, a4, *(_DWORD *)(a4 + 4) - (int)v5, a5);
}
