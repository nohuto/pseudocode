/*
 * XREFs of ?GetOptions@ApplicationIdentityInfo@@UAGJPAK@Z @ 0x100D1400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationIdentityInfo::GetOptions(ApplicationIdentityInfo *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 12);
  return 0;
}
