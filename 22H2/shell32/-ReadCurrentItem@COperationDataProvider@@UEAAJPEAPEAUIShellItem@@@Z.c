/*
 * XREFs of ?ReadCurrentItem@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180329320
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationDataProvider::ReadCurrentItem(COperationDataProvider *this, struct IShellItem **a2)
{
  const ITEMIDLIST *v4; // rcx
  HRESULT v5; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0LL;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 12);
  if ( v4 )
    v5 = SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  else
    v5 = -2147467259;
  if ( v5 >= 0 )
    *((_DWORD *)this + 18) &= ~2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)v5;
}
