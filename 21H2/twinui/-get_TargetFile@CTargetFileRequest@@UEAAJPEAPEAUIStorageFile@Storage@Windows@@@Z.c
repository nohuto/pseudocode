/*
 * XREFs of ?get_TargetFile@CTargetFileRequest@@UEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180316310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTargetFileRequest::get_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile **a2)
{
  unsigned int v2; // ebx
  struct Windows::Storage::IStorageFile **v4; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( *((_BYTE *)this + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (struct Windows::Storage::IStorageFile **)((char *)this + 392);
    if ( *((_QWORD *)this + 49) )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 49);
      *a2 = *v4;
    }
  }
  return v2;
}
