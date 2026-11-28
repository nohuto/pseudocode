/*
 * XREFs of ?OnGetHelpTopic@CResultsFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69BB36D1
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z @ 0x69BB3AF0 (-RealMessage@CResultsFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 */

int __thiscall CResultsFolderViewCB::OnGetHelpTopic(
        CResultsFolderViewCB *this,
        unsigned int a2,
        struct _SFVM_HELPTOPIC_DATA *a3)
{
  BOOL v3; // eax
  struct _SFVM_HELPTOPIC_DATA *wszHelpTopic; // edx
  int v5; // ecx
  WCHAR v6; // ax
  WCHAR v7; // ax

  v3 = IsOS_OS_ANYSERVER();
  wszHelpTopic = a3;
  v5 = 260;
  if ( v3 )
  {
    do
    {
      if ( v5 == -2147483386 )
        break;
      v6 = *(WCHAR *)((char *)wszHelpTopic->wszHelpFile + (char *)L"find.chm" - (char *)a3);
      if ( !v6 )
        break;
      wszHelpTopic->wszHelpFile[0] = v6;
      wszHelpTopic = (struct _SFVM_HELPTOPIC_DATA *)((char *)wszHelpTopic + 2);
      --v5;
    }
    while ( v5 );
  }
  else
  {
    wszHelpTopic = (struct _SFVM_HELPTOPIC_DATA *)a3->wszHelpTopic;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v7 = *(WCHAR *)((char *)wszHelpTopic->wszHelpFile
                    + (char *)L"hcp://services/subsite?node=Unmapped/Search"
                    - (char *)a3->wszHelpTopic);
      if ( !v7 )
        break;
      wszHelpTopic->wszHelpFile[0] = v7;
      wszHelpTopic = (struct _SFVM_HELPTOPIC_DATA *)((char *)wszHelpTopic + 2);
      --v5;
    }
    while ( v5 );
  }
  if ( !v5 )
    wszHelpTopic = (struct _SFVM_HELPTOPIC_DATA *)((char *)wszHelpTopic - 2);
  wszHelpTopic->wszHelpFile[0] = 0;
  return v5 != 0 ? 0 : -2147024774;
}
