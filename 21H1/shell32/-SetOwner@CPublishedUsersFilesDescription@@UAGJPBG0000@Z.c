/*
 * XREFs of ?SetOwner@CPublishedUsersFilesDescription@@UAGJPBG0000@Z @ 0x69C4ECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOwner@CPublishBaseWithOwner@@QAEJPBG0000@Z @ 0x69C4EC0E (-SetOwner@CPublishBaseWithOwner@@QAEJPBG0000@Z.c)
 */

int __thiscall CPublishedUsersFilesDescription::SetOwner(
        const unsigned __int16 *ecx0,
        CPublishedUsersFilesDescription *this,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  return CPublishBaseWithOwner::SetOwner((CPublishedUsersFilesDescription *)((char *)this + 8), a3, a4, a5, ecx0, ecx0);
}
