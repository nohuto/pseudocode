/*
 * XREFs of sub_1802F2914 @ 0x1802F2914
 * Callers:
 *     sub_1802F1CE0 @ 0x1802F1CE0 (sub_1802F1CE0.c)
 *     sub_1802F1D40 @ 0x1802F1D40 (sub_1802F1D40.c)
 *     sub_1802F1D90 @ 0x1802F1D90 (sub_1802F1D90.c)
 *     sub_1802F2550 @ 0x1802F2550 (sub_1802F2550.c)
 * Callees:
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 __fastcall sub_1802F2914(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  void *v4; // rdx
  int active; // eax

  result = sub_180008620(a1);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(v2 + 104);
    v4 = &unk_180617D00;
    if ( !*(_DWORD *)(v2 + 128) )
      v4 = &unk_180617D10;
    active = GdipImageSelectActiveFrame(*(_QWORD *)(v3 + 8), v4, *(unsigned int *)(v2 + 164));
    if ( active )
      *(_DWORD *)(v3 + 16) = active;
    else
      active = 0;
    return active != 0 ? 0x80004005 : 0;
  }
  return result;
}
