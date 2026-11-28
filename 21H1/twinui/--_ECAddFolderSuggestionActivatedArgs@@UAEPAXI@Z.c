/*
 * XREFs of ??_ECAddFolderSuggestionActivatedArgs@@UAEPAXI@Z @ 0x103B03A2
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@WBI@AEPAXI@Z @ 0x10161F80 (--_ECAddFolderSuggestionActivatedArgs@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1CAddFolderSuggestionActivatedArgs@@UAE@XZ @ 0x103AFDE5 (--1CAddFolderSuggestionActivatedArgs@@UAE@XZ.c)
 */

CAddFolderSuggestionActivatedArgs *__thiscall CAddFolderSuggestionActivatedArgs::`vector deleting destructor'(
        CAddFolderSuggestionActivatedArgs *this,
        char a2)
{
  CAddFolderSuggestionActivatedArgs::~CAddFolderSuggestionActivatedArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
