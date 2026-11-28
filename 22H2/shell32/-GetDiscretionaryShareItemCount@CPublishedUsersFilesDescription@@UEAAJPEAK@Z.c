/*
 * XREFs of ?GetDiscretionaryShareItemCount@CPublishedUsersFilesDescription@@UEAAJPEAK@Z @ 0x1804B18D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetDiscretionaryShareItemCount(
        CPublishedUsersFilesDescription *this,
        unsigned int *a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // eax

  v2 = (unsigned int *)*((_QWORD *)this + 10);
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  *a2 = v3;
  return 0LL;
}
