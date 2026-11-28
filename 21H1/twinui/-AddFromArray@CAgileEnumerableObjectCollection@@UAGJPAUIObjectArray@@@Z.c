/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UAGJPAUIObjectArray@@@Z @ 0x10263D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  int v2; // esi
  unsigned int i; // edi
  unsigned int v5; // [esp+10h] [ebp-14h] BYREF
  int v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v5);
  for ( i = 0; v2 >= 0 && i < v5; ++i )
  {
    v6[0] = 0;
    v7 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))a2->lpVtbl->GetAt)(
           a2->lpVtbl->GetAt,
           a2,
           i,
           &_GUID_00000000_0000_0000_c000_000000000046,
           v6);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, CAgileEnumerableObjectCollection *, int))(*(_DWORD *)this + 20))(
             *(_DWORD *)(*(_DWORD *)this + 20),
             this,
             v6[0]);
    v7 = -1;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
  }
  return v2;
}
