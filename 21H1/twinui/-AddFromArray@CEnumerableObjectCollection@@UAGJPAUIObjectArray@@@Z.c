/*
 * XREFs of ?AddFromArray@CEnumerableObjectCollection@@UAGJPAUIObjectArray@@@Z @ 0x101D4E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEnumerableObjectCollection::AddFromArray(CEnumerableObjectCollection *this, struct IObjectArray *a2)
{
  int v2; // edi
  unsigned int i; // ebx
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v5);
  for ( i = 0; v2 >= 0 && i < v5; ++i )
  {
    v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))a2->lpVtbl->GetAt)(
           a2->lpVtbl->GetAt,
           a2,
           i,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v6);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int))(*(_DWORD *)this + 20))(
             *(_DWORD *)(*(_DWORD *)this + 20),
             this,
             v6);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v2;
}
