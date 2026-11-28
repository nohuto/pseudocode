/*
 * XREFs of ?Go@CComCatCacheTask@@QAEJXZ @ 0x69AD5184
 * Callers:
 *     _SHWriteClassesOfCategories@28 @ 0x69AD5D20 (_SHWriteClassesOfCategories@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CComCatCacheTask::Go(CComCatCacheTask *this)
{
  HRESULT v2; // edi
  LPVOID ppv; // [esp+8h] [ebp-8h] BYREF

  v2 = CoCreateInstance(
         &_GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
         0,
         1u,
         &_GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
         &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, CComCatCacheTask *, int *, _DWORD, int, int))(*(_DWORD *)ppv + 28))(
           *(_DWORD *)(*(_DWORD *)ppv + 28),
           ppv,
           this,
           dword_69882810,
           0,
           0x10000000,
           6);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
