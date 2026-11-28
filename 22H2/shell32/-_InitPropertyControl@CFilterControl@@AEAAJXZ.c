/*
 * XREFs of ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x180224DC0
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180223070 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z @ 0x180224384 (-_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x18022558C (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::_InitPropertyControl(CFilterControl *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (int)CFilterControl::_CreatePropertyControl(
              this,
              (struct _GUID *)this + 5,
              (struct IPropertyControl **)this + 12) >= 0 )
  {
    if ( !*((_QWORD *)this + 13) )
      return (*(unsigned int (__fastcall **)(_QWORD, GUID *, char *))(**((_QWORD **)this + 12) + 128LL))(
               *((_QWORD *)this + 12),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               (char *)this + 104);
    if ( (int)CFilterControl::_ResetPropCtrlValue(this) < 0 )
      SafeRelease<IShellView>((__int64 *)this + 13);
    else
      *((_DWORD *)this + 40) = 1;
    if ( !*((_QWORD *)this + 13) )
      return (*(unsigned int (__fastcall **)(_QWORD, GUID *, char *))(**((_QWORD **)this + 12) + 128LL))(
               *((_QWORD *)this + 12),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               (char *)this + 104);
  }
  return v2;
}
