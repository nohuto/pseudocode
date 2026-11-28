/*
 * XREFs of ?SetNMaxCandidate@CUASession@@UAEJW4_tagNMAXCOLS@@PBUSNMaxEntry@@@Z @ 0x698F0E30
 * Callers:
 *     ?_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z @ 0x69917ADE (-_CheckUpdateNMax@CUADBLog@@IAEJPBGPAVCUACount@@@Z.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IAEJPBG0@Z @ 0x69C979B1 (-_CheckRenameNMaxEntries@CUADBLog@@IAEJPBG0@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CUASession::SetNMaxCandidate(_DWORD *this, int a2, const void *a3)
{
  qmemcpy(&this[133 * a2 + 5], a3, 0x214u);
  this[404] |= 2u;
  return 0;
}
