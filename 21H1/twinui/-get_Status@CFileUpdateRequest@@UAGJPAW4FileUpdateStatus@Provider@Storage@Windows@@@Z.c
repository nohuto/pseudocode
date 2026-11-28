/*
 * XREFs of ?get_Status@CFileUpdateRequest@@UAGJPAW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1031F4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileUpdateRequest::get_Status(
        CFileUpdateRequest *this,
        enum Windows::Storage::Provider::FileUpdateStatus *a2)
{
  int result; // eax

  result = 0;
  *(_DWORD *)a2 = 0;
  if ( *((_BYTE *)this + 20) )
    return -2147483634;
  *(_DWORD *)a2 = *((_DWORD *)this + 13);
  return result;
}
