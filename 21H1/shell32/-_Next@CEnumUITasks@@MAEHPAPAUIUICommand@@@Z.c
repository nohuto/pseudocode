/*
 * XREFs of ?_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z @ 0x698C7EE0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGJKPAPAUIUICommand@@PAK@Z @ 0x698C7E70 (-Next@-$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGJKPAPAUIUICommand@@PAK@Z.c)
 * Callees:
 *     ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511 (-CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z.c)
 *     ?_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z @ 0x698C8575 (-_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z.c)
 *     ?_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z @ 0x69A9C56D (-_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z.c)
 */

BOOL __thiscall CEnumUITasks::_Next(CEnumUITasks *this, struct _GUID *a2)
{
  struct IUnknown *v2; // ecx
  int v3; // eax
  BOOL result; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  void **v7; // [esp+4h] [ebp-4h]

  a2->Data1 = 0;
  result = 0;
  if ( *((_DWORD *)this + 2) < *((_DWORD *)this + 4) )
  {
    v3 = _FindTask(v5)
       ? CreateExplorerCommandFromDef(v2, (const struct UICOMMAND_DEF *)a2, v6, v7)
       : _CreateCommandObject(a2, v6, v7);
    if ( v3 >= 0 )
      return 1;
  }
  return result;
}
