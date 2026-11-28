/*
 * XREFs of ?_WhoIsCalling@CMyDocsFolder@@AAE?AW4CALLING_APP_TYPE@@XZ @ 0x69B5472B
 * Callers:
 *     ?GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B53EF0 (-GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMyDocsFolder::_WhoIsCalling(_DWORD *this)
{
  int result; // eax

  result = this[8];
  if ( !result )
  {
    if ( IsAppCompatModeEnabled(20) )
      result = 2;
    else
      result = 1;
    this[8] = result;
  }
  return result;
}
