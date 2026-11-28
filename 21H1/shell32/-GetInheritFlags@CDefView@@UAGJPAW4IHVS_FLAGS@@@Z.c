/*
 * XREFs of ?GetInheritFlags@CDefView@@UAGJPAW4IHVS_FLAGS@@@Z @ 0x6996F5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetInheritFlags(CDefView *this, enum IHVS_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 108);
  return 0;
}
