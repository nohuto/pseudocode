/*
 * XREFs of ?GetItemCount@CPublishedUsersFilesDescription@@UAGJPAK@Z @ 0x69C4CC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedUsersFilesDescription::GetItemCount(CPublishedUsersFilesDescription *this, unsigned int *a2)
{
  unsigned int *v2; // eax
  unsigned int v3; // ecx

  v2 = (unsigned int *)*((_DWORD *)this + 10);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
