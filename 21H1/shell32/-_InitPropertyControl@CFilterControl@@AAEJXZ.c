/*
 * XREFs of ?_InitPropertyControl@CFilterControl@@AAEJXZ @ 0x69A5439A
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOINT@@HHPAUIFilterControlCallback@@PAUIFilterCondition@@@Z @ 0x69A52B50 (-CreateAndShow@CFilterControl@@UAGJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PAUHWND__@@UtagPOIN.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_CreatePropertyControl@CFilterControl@@AAEJPAU_GUID@@PAPAUIPropertyControl@@@Z @ 0x69A53B1A (-_CreatePropertyControl@CFilterControl@@AAEJPAU_GUID@@PAPAUIPropertyControl@@@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AAEJXZ @ 0x69A54A24 (-_ResetPropCtrlValue@CFilterControl@@AAEJXZ.c)
 */

int __thiscall CFilterControl::_InitPropertyControl(CFilterControl *this)
{
  int v2; // ebx

  v2 = 0;
  if ( CFilterControl::_CreatePropertyControl(this, (struct _GUID *)this + 3, (struct IPropertyControl **)this + 16) >= 0 )
  {
    if ( !*((_DWORD *)this + 17) )
      return (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, char *))(**((_DWORD **)this + 16) + 64))(
               *(_DWORD *)(**((_DWORD **)this + 16) + 64),
               *((_DWORD *)this + 16),
               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               (char *)this + 68);
    if ( CFilterControl::_ResetPropCtrlValue(this) < 0 )
      SafeRelease<IFolderFilter>((int *)this + 17);
    else
      *((_DWORD *)this + 29) = 1;
    if ( !*((_DWORD *)this + 17) )
      return (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, char *))(**((_DWORD **)this + 16) + 64))(
               *(_DWORD *)(**((_DWORD **)this + 16) + 64),
               *((_DWORD *)this + 16),
               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               (char *)this + 68);
  }
  return v2;
}
