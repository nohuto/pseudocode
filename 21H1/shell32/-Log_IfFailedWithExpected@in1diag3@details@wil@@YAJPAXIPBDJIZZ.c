/*
 * XREFs of ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPAXIPBDJIZZ @ 0x6999B755
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char *wil::details::in1diag3::Log_IfFailedWithExpected(
        wil::details::in1diag3 *this,
        void *a2,
        wil::details::in1diag3 *a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        ...)
{
  unsigned int v6; // eax
  const char **v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]

  if ( (int)a4 < 0 )
  {
    v6 = 0;
    if ( a5 )
    {
      v7 = (const char **)&a5;
      do
      {
        if ( a4 == *++v7 )
          break;
        ++v6;
      }
      while ( v6 < a5 );
    }
    if ( v6 == a5 )
      wil::details::in1diag3::_Log_Hr(a3, a4, v9, v10, v11);
  }
  return a4;
}
