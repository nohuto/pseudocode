/*
 * XREFs of ?GetUpdatedShellItem@CUpdateFilesResult@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803282A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetUpdatedShellItem(CUpdateFilesResult *this, struct IShellItem **a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // rdi

  v2 = 0;
  v3 = (__int64 *)((char *)this + 32);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v3);
    *a2 = (struct IShellItem *)*v3;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
