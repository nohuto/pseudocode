/*
 * XREFs of ?_CreateStackItems@CEnumTask@@AAEJPAUIItemStore@@PAPAUIEnumIDList@@@Z @ 0x69C2A632
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateCategoryEnum@44 @ 0x69AC4430 (_SHCreateCategoryEnum@44.c)
 */

HRESULT __thiscall CEnumTask::_CreateStackItems(CEnumTask *this, struct IItemStore *a2, struct IEnumIDList **a3)
{
  HRESULT v4; // edi
  void *v6; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, struct IItemStore *, _DWORD, _DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         0,
         0,
         2,
         0,
         &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = SHCreateCategoryEnum(
           (int)a2,
           (int)v6,
           (int)this + 120,
           -1,
           0,
           *((_DWORD *)this + 23),
           1,
           0,
           this != 0 ? (IUnknown *)this + 1 : 0,
           (int)&_GUID_000214f2_0000_0000_c000_000000000046,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
