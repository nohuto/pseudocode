/*
 * XREFs of ?_AreFilterWorkerItemsEqual@CFilterControl@@AAEHPAUIFilterWorkerItem@@0@Z @ 0x69A5395E
 * Callers:
 *     ?_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z @ 0x69A5478D (-_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CFilterControl::_AreFilterWorkerItemsEqual(
        CFilterControl *this,
        struct IFilterWorkerItem *a2,
        struct IFilterWorkerItem *a3)
{
  BOOL v3; // edi
  void *v5; // [esp+Ch] [ebp-14h] BYREF
  void *v6; // [esp+10h] [ebp-10h] BYREF
  LPCWSTR pszStr1; // [esp+14h] [ebp-Ch] BYREF
  LPCWSTR pszStr2; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IFilterWorkerItem *, GUID *, void **))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IFilterWorkerItem *, GUID *, void **))(*(_DWORD *)a3 + 36))(
           *(_DWORD *)(*(_DWORD *)a3 + 36),
           a3,
           &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCWSTR *))(*(_DWORD *)v5 + 32))(
             *(_DWORD *)(*(_DWORD *)v5 + 32),
             v5,
             0,
             &pszStr1) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPCWSTR *))(*(_DWORD *)v6 + 32))(
               *(_DWORD *)(*(_DWORD *)v6 + 32),
               v6,
               0,
               &pszStr2) >= 0 )
        {
          v3 = StrCmpICW(pszStr1, pszStr2) == 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
