/*
 * XREFs of ?GetUsnSource@CRecycleBinBase@@UAGJPAK@Z @ 0x6996F640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRecycleBinBase::GetUsnSource(CRecycleBinBase *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0;
}
