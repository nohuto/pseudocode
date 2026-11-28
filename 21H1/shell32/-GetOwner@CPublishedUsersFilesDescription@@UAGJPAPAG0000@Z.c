/*
 * XREFs of ?GetOwner@CPublishedUsersFilesDescription@@UAGJPAPAG0000@Z @ 0x69C4CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z @ 0x69C4CDBC (-GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z.c)
 */

HRESULT __stdcall CPublishedUsersFilesDescription::GetOwner(
        CPublishedUsersFilesDescription *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  return CPublishBaseWithOwner::GetOwner((CPublishedUsersFilesDescription *)((char *)this + 8), a2, a3, a4, a5, a6);
}
