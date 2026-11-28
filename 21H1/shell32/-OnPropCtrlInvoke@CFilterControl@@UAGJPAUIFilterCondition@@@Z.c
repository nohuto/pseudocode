/*
 * XREFs of ?OnPropCtrlInvoke@CFilterControl@@UAGJPAUIFilterCondition@@@Z @ 0x69A532C0
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z @ 0x69A530F0 (-OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z @ 0x69A53240 (-OnItemInvoke@CFilterControl@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_UncheckAllFilters@CFilterControl@@AAEXXZ @ 0x69A54B4B (-_UncheckAllFilters@CFilterControl@@AAEXXZ.c)
 */

int __stdcall CFilterControl::OnPropCtrlInvoke(CFilterControl *this, struct IFilterCondition *a2)
{
  int v2; // ebx
  int v3; // eax
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+4h] [ebp-8h]

  v2 = 0;
  if ( a2 )
  {
    CFilterControl::_UncheckAllFilters((CFilterControl *)((char *)this - 4));
    if ( IsEqualGUID(v6, v7) )
    {
      v3 = *((_DWORD *)this + 9);
      *((_DWORD *)this + 25) = 1;
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int, int))(*(_DWORD *)v3 + 44))(
        *(_DWORD *)(*(_DWORD *)v3 + 44),
        v3,
        0,
        0,
        -1,
        1);
      *((_DWORD *)this + 25) = 0;
    }
  }
  if ( *((_DWORD *)this + 28) || a2 )
    v2 = 1;
  v4 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 29) = v2;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, char *, struct IFilterCondition *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           *((_DWORD *)this + 6),
           (char *)this + 68,
           a2);
}
