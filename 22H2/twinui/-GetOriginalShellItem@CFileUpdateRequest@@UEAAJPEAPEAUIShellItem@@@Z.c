/*
 * XREFs of ?GetOriginalShellItem@CFileUpdateRequest@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180315C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::GetOriginalShellItem(CFileUpdateRequest *this, struct IShellItem **a2)
{
  struct IShellItem **v2; // rbx

  v2 = (struct IShellItem **)((char *)this + 104);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 13);
  *a2 = *v2;
  return 0LL;
}
