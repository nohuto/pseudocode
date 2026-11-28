/*
 * XREFs of ?_CreateCommandObject@@YGJABU_GUID@@0PAPAX@Z @ 0x69A9C56D
 * Callers:
 *     ?_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z @ 0x698C7EE0 (-_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z.c)
 *     _SHELL32_SHUICommandFromGUID@12 @ 0x69AA0A00 (_SHELL32_SHUICommandFromGUID@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _CPlayMusicCommand_CreateInstance@12 @ 0x69AA03A0 (_CPlayMusicCommand_CreateInstance@12.c)
 */

int __stdcall _CreateCommandObject(struct _GUID *ppv, const struct _GUID *a2, void **a3)
{
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  ppv->Data1 = 0;
  v3 = 0;
  while ( !IsEqualGUID(v5, v6) )
  {
    if ( (unsigned int)++v3 >= 3 )
      return -2147467259;
  }
  return (*(&off_69D4100C + 2 * v3))(0, &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, (void **)ppv);
}
