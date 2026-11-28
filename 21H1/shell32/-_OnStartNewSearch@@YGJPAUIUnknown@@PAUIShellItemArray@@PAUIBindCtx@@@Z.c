/*
 * XREFs of ?_OnStartNewSearch@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9ECE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _OnStartNewSearch@<eax>(
        int a1@<esi>,
        struct IUnknown *punk,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT v4; // edi
  LPVOID ppv; // [esp+8h] [ebp-10h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v4 = CoCreateInstance(&CLSID_SearchIDListFactory, 0, 1u, &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const wchar_t *, _DWORD, _DWORD, LPVOID *, int))(*(_DWORD *)ppv + 28))(
           *(_DWORD *)(*(_DWORD *)ppv + 28),
           ppv,
           0,
           L"item",
           0,
           0,
           &pv,
           a1);
    if ( v4 >= 0 )
    {
      v4 = IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &_GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD))(*(_DWORD *)ppvOut + 44))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 44),
               ppvOut,
               pv,
               0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
