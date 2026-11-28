/*
 * XREFs of ?_FindTask@@YGPBUUICOMMAND_DEF@@ABU_GUID@@@Z @ 0x698C8575
 * Callers:
 *     ?_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z @ 0x698C7EE0 (-_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 *     _SHELL32_SHUICommandFromGUID@12 @ 0x69AA0A00 (_SHELL32_SHUICommandFromGUID@12.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int (**__stdcall _FindTask())[4]
{
  int (**v0)[4]; // esi
  int (**v1)[4]; // edi
  unsigned int v2; // ebx
  const struct _GUID *v4; // [esp+0h] [ebp-10h]
  const struct _GUID *v5; // [esp+4h] [ebp-Ch]

  v0 = 0;
  v1 = &off_698022A8;
  v2 = 0;
  do
  {
    if ( v2 >= 0x30C )
      break;
    if ( IsEqualGUID(v4, v5) )
      v0 = v1;
    v2 += 60;
    v1 += 15;
  }
  while ( !v0 );
  return v0;
}
