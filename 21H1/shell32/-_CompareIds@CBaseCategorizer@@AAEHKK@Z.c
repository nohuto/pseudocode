/*
 * XREFs of ?_CompareIds@CBaseCategorizer@@AAEHKK@Z @ 0x69A841C0
 * Callers:
 *     ?_CompareCategories@CBaseCategorizer@@AAEHPAUICategoryDescription@@0@Z @ 0x69A8414D (-_CompareCategories@CBaseCategorizer@@AAEHPAUICategoryDescription@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CBaseCategorizer::_CompareIds(CBaseCategorizer *this, char *a2, char *a3)
{
  int result; // eax

  if ( a2 == a3 )
  {
    result = 0;
  }
  else if ( a2 == (char *)-10 || a3 == (char *)-10 )
  {
    result = 2 * (a2 + 10 == 0) - 1;
  }
  else
  {
    result = (*(int (__thiscall **)(CBaseCategorizer *, char *, char *))(*(_DWORD *)this + 36))(this, a2, a3);
  }
  if ( *((_DWORD *)this + 26) != 1 && a2 != (char *)-10 && a3 != (char *)-10 )
    return -result;
  return result;
}
