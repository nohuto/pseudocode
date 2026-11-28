/*
 * XREFs of ?get_Status@CFileUpdateRequest@@UEAAJPEAW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1803170A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequest::get_Status(
        CFileUpdateRequest *this,
        enum Windows::Storage::Provider::FileUpdateStatus *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = 0;
  if ( *((_BYTE *)this + 40) )
    return 2147483662LL;
  *(_DWORD *)a2 = *((_DWORD *)this + 26);
  return result;
}
