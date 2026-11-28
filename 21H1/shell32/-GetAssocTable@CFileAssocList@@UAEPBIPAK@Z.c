/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UAEPBIPAK@Z @ 0x69AC05F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AAEHXZ @ 0x69AC23E1 (-_IsLink@CFileAssocList@@AAEHXZ.c)
 */

const unsigned int *__thiscall CFileAssocList::GetAssocTable(CFileAssocList *this, unsigned int *a2)
{
  int *v3; // ecx
  int v4; // eax
  int v6; // [esp-4h] [ebp-Ch]

  if ( (*((_BYTE *)this + 52) & 1) != 0 )
  {
    v3 = &dword_698819A8;
    v6 = 5;
LABEL_8:
    v4 = v6;
    goto LABEL_9;
  }
  if ( !CFileAssocList::_IsLink(this) )
  {
    v3 = &dword_698819E8;
    v6 = 13;
    goto LABEL_8;
  }
  v3 = &dword_698819D4;
  if ( (*((_DWORD *)this + 13) & 4) == 0 )
    v3 = &dword_698819BC;
  v4 = 6 - ((*((_DWORD *)this + 13) & 4) != 0);
LABEL_9:
  *a2 = v4;
  return (const unsigned int *)v3;
}
