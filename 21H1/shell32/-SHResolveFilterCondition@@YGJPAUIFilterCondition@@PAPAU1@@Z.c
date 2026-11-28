/*
 * XREFs of ?SHResolveFilterCondition@@YGJPAUIFilterCondition@@PAPAU1@@Z @ 0x69A83AE9
 * Callers:
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IAEJPAUIFilterCondition@@@Z @ 0x69A8077E (-AppendFilterCondition@CFilterConditionCategorizer@@IAEJPAUIFilterCondition@@@Z.c)
 *     ?_ResolveIDListFilters@@YGJPAUIItemFilter@@PAPAUIObjectCollection@@@Z @ 0x69C009A6 (-_ResolveIDListFilters@@YGJPAUIItemFilter@@PAPAUIObjectCollection@@@Z.c)
 *     _IItemFilter_ResolveFilters@8 @ 0x69C00AF7 (_IItemFilter_ResolveFilters@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z @ 0x69A81B81 (-IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z.c)
 *     ?SHResolveCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A83A6F (-SHResolveCondition@@YGJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall SHResolveFilterCondition(int a1, void **a2)
{
  HRESULT v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-1Ch]
  struct ICondition *v6; // [esp+0h] [ebp-1Ch]
  void **v7; // [esp+4h] [ebp-18h]
  struct IFilterCondition **v8; // [esp+4h] [ebp-18h]
  void *v10; // [esp+10h] [ebp-Ch] BYREF
  _DWORD **v11; // [esp+14h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 44))(*(_DWORD *)(*(_DWORD *)a1 + 44), a1, &v10);
  if ( v3 >= 0 )
  {
    v3 = SHResolveCondition((int)v10, (struct _SYSTEMTIME *)&v11, v5, v7);
    if ( v3 >= 0 )
    {
      v3 = IFilterCondition_SetCondition(v11, a1, a2, v6, v8);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v11)[2])((*v11)[2], v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v3;
}
