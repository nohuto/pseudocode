/*
 * XREFs of ?BitLockerCanChangePin@CMtPtLocal@@UAEHXZ @ 0x69B559A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::BitLockerCanChangePin(CMtPtLocal *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_DWORD *)(v1 + 68) & 0x84000) == 0x84000 && (*(_BYTE *)(v1 + 64) & 4) != 0;
}
