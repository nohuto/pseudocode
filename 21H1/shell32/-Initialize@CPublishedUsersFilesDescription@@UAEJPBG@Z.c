/*
 * XREFs of ?Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z @ 0x69C4DBF0
 * Callers:
 *     _CPublishedUsersFilesDescription_CreateInstance@12 @ 0x69C51CDD (_CPublishedUsersFilesDescription_CreateInstance@12.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QAEHH@Z @ 0x69AC83B8 (-Create@-$CDPA_Base@UIPublishedItemDescription@@V-$CTContainer_PolicyRelease@UIPublishedItemDesc.c)
 *     ?Initialize@CPublishBase@@UAEJPBG@Z @ 0x69C4DB30 (-Initialize@CPublishBase@@UAEJPBG@Z.c)
 */

int __thiscall CPublishedUsersFilesDescription::Initialize(CPublishedUsersFilesDescription *this, unsigned __int16 *a2)
{
  int result; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  result = CPublishBase::Initialize((void **)this, a2);
  if ( result >= 0 )
  {
    if ( CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::Create(
           (HDPA *)this + 8,
           v4)
      && CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::Create(
           (HDPA *)this + 7,
           v5) )
    {
      *((_DWORD *)this + 6) = 0;
      return CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::Create(
               (HDPA *)this + 9,
               v6)
           ? 0
           : -2147024882;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
