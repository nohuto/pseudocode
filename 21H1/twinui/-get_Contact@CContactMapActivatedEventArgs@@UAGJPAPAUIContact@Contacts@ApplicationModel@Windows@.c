/*
 * XREFs of ?get_Contact@CContactMapActivatedEventArgs@@UAGJPAPAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x103FDED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CContactMapActivatedEventArgs::get_Contact(CContactMapActivatedEventArgs *this, struct IContact **a2)
{
  int v2; // edx

  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 4) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             (CContactMapActivatedEventArgs *)((char *)this + 16),
             &_GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
             (void **)a2);
  return v2;
}
