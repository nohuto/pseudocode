/*
 * XREFs of ?GetStreamedFileCallback@CUpdateFilesResult@@UEAAJPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180328250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetStreamedFileCallback(
        CUpdateFilesResult *this,
        struct IStreamedFileDataRequestedCallback **a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // rdi

  v2 = 0;
  v3 = (__int64 *)((char *)this + 40);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
    *a2 = (struct IStreamedFileDataRequestedCallback *)*v3;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
