/*
 * XREFs of ?RealMessage@CPublishedItemsFolderViewCB@@UAGJIIJ@Z @ 0x69B4A810
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69B4C242 (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

int __stdcall CPublishedItemsFolderViewCB::RealMessage(
        CPublishedItemsFolderViewCB *this,
        unsigned int a2,
        unsigned int a3,
        struct SFVM_WEBVIEW_TASKSECTION_DATA *a4)
{
  int v5; // ecx
  _WORD *v6; // edx
  __int16 v7; // ax

  if ( !*((_BYTE *)this + 40) )
    return -2147467259;
  if ( a2 != 63 )
  {
    if ( a2 == 84 )
      return CPublishedItemsFolderViewCB::_OnGetWebViewTasks(this, (unsigned int)this, a4);
    return -2147467259;
  }
  v5 = 260;
  v6 = (_WORD *)((char *)a4 + 520);
  do
  {
    if ( v5 == -2147483386 )
      break;
    v7 = *(_WORD *)((char *)v6
                  + (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe"
                  - ((char *)a4
                   + 520));
    if ( !v7 )
      break;
    *v6++ = v7;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
    --v6;
  *v6 = 0;
  return v5 != 0 ? 0 : -2147024774;
}
