/*
 * XREFs of ?get_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180310510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCurrentLocationRequest::get_CurrentLocation(
        CCurrentLocationRequest *this,
        struct Windows::Storage::IStorageFolder **a2)
{
  unsigned int v2; // ebx
  struct Windows::Storage::IStorageFolder **v4; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (struct Windows::Storage::IStorageFolder **)((char *)this + 80);
    if ( *((_QWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 10);
      *a2 = *v4;
    }
  }
  return v2;
}
