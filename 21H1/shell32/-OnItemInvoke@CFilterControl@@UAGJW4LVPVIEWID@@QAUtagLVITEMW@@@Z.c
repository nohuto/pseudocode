/*
 * XREFs of ?OnItemInvoke@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z @ 0x69A53240
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z @ 0x69A532C0 (-OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z.c)
 *     ?_CheckAndApplyFilter@CFilterControl@@AAEXH@Z @ 0x69A53A4D (-_CheckAndApplyFilter@CFilterControl@@AAEXH@Z.c)
 */

int __stdcall CFilterControl::OnItemInvoke(CFilterControl *a1, int a2, int a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, struct IFilterCondition **); // ecx
  struct IFilterCondition *v5; // [esp+8h] [ebp-8h] BYREF

  if ( a2 )
  {
    if ( a2 == 1 )
      CFilterControl::_CheckAndApplyFilter((CFilterControl *)((char *)a1 - 4), *(_DWORD *)(a3 + 32));
  }
  else
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, struct IFilterCondition **))(**((_DWORD **)a1 + 15) + 64);
    if ( v3(v3, *((_DWORD *)a1 + 15), &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v5) >= 0 )
    {
      CFilterControl::OnPropCtrlInvoke(a1, v5);
      (*(void (__thiscall **)(_DWORD, struct IFilterCondition *))(*(_DWORD *)v5 + 8))(
        *(_DWORD *)(*(_DWORD *)v5 + 8),
        v5);
    }
  }
  return 0;
}
