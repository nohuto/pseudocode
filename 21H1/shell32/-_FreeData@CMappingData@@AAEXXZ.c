/*
 * XREFs of ?_FreeData@CMappingData@@AAEXXZ @ 0x69C342E3
 * Callers:
 *     ??1CMappingData@@QAE@XZ @ 0x69C30100 (--1CMappingData@@QAE@XZ.c)
 *     ?Initialize@CMappingData@@QAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C31345 (-Initialize@CMappingData@@QAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialog.c)
 * Callees:
 *     <none>
 */

void __thiscall CMappingData::_FreeData(LPVOID *this)
{
  void *v2; // [esp-4h] [ebp-8h]
  void *v3; // [esp-4h] [ebp-8h]

  CoTaskMemFree(this[3]);
  v2 = this[4];
  this[3] = 0;
  CoTaskMemFree(v2);
  v3 = this[6];
  this[4] = 0;
  CoTaskMemFree(v3);
  this[6] = 0;
}
