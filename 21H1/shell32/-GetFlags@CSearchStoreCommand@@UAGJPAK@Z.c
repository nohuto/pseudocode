/*
 * XREFs of ?GetFlags@CSearchStoreCommand@@UAGJPAK@Z @ 0x69970410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchStoreCommand::GetFlags(CSearchStoreCommand *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this - 3);
  return 0;
}
