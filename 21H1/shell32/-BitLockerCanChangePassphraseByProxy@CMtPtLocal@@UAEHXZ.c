/*
 * XREFs of ?BitLockerCanChangePassphraseByProxy@CMtPtLocal@@UAEHXZ @ 0x69B55980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::BitLockerCanChangePassphraseByProxy(CMtPtLocal *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 139);
  return v1 && (*(_DWORD *)(v1 + 68) & 0x200000) != 0 && (*(_BYTE *)(v1 + 64) & 8) != 0;
}
