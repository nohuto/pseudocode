/*
 * XREFs of ?BitLockerRequiresAdmin@CMtPtLocal@@UAEHXZ @ 0x69B559D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 */

BOOL __thiscall CMtPtLocal::BitLockerRequiresAdmin(CMtPtLocal *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 139);
  return v1 && ((*(_DWORD *)(v1 + 68) & 0x400000) == 0 || IsOS_OS_ANYSERVER());
}
