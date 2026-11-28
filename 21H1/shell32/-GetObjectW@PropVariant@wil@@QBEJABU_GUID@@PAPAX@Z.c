/*
 * XREFs of ?GetObjectW@PropVariant@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x69AB5FB3
 * Callers:
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z @ 0x698C4C94 (-GetAsShellItem@Impl@TaskbarPinHelper@@YGJAAVPropVariant@wil@@PAPAUIShellItem@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69AB58A3 (--$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QBEJU_tagpropertykey@@ABU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wil::PropVariant::GetObjectW(wil::PropVariant *this, const struct _GUID *a2, void **a3)
{
  int result; // eax
  _DWORD **v4; // ecx

  result = -2147467262;
  *a3 = 0;
  if ( *(_WORD *)this == 13 || *(_WORD *)this == 66 )
  {
    v4 = (_DWORD **)*((_DWORD *)this + 2);
    if ( v4 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
               **v4,
               v4,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
  }
  return result;
}
