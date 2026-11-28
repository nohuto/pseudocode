/*
 * XREFs of ?AddFromArray@CEnumerableObjectCollection@@UAGJPAUIObjectArray@@@Z @ 0x69A1FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CEnumerableObjectCollection::AddFromArray(CEnumerableObjectCollection *this, struct IObjectArray *a2)
{
  int v2; // edi
  unsigned int i; // ebx
  void *v5; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v6; // [esp+18h] [ebp-8h] BYREF

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v6);
  for ( i = 0; v2 >= 0 && i < v6; ++i )
  {
    v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, void **))a2->lpVtbl->GetAt)(
           a2->lpVtbl->GetAt,
           a2,
           i,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, void *))(*(_DWORD *)this + 20))(
             *(_DWORD *)(*(_DWORD *)this + 20),
             this,
             v5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return v2;
}
