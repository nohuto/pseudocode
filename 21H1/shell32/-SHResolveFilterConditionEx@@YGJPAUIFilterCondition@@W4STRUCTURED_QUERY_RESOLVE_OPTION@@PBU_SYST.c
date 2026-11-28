/*
 * XREFs of ?SHResolveFilterConditionEx@@YGJPAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@PAPAU1@@Z @ 0x69C00628
 * Callers:
 *     _IItemFilter_ResolveFilters@8 @ 0x69C00AF7 (_IItemFilter_ResolveFilters@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_GUID@@PAPAX@Z @ 0x69A217D5 (-SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_.c)
 *     ?IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z @ 0x69A81B81 (-IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z.c)
 */

HRESULT __userpurge SHResolveFilterConditionEx@<eax>(
        int a1@<ecx>,
        struct ICondition *a2,
        void **a3,
        const struct _SYSTEMTIME *a4,
        struct IFilterCondition **a5)
{
  enum STRUCTURED_QUERY_RESOLVE_OPTION v6; // ecx
  HRESULT v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-20h]
  struct ICondition *v10; // [esp+0h] [ebp-20h]
  void **v11; // [esp+4h] [ebp-1Ch]
  struct IFilterCondition **v12; // [esp+4h] [ebp-1Ch]
  void *v13; // [esp+14h] [ebp-Ch] BYREF
  _DWORD **v14; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 44))(*(_DWORD *)(*(_DWORD *)a1 + 44), a1, &v13);
  if ( v7 >= 0 )
  {
    v7 = SHResolveConditionEx(128, (int)v13, a2, v6, (const struct _SYSTEMTIME *)&v14, v9, v11);
    if ( v7 >= 0 )
    {
      v7 = IFilterCondition_SetCondition(v14, a1, a3, v10, v12);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v14)[2])((*v14)[2], v14);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v7;
}
