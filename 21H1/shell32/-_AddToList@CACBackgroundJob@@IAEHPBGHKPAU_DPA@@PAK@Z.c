/*
 * XREFs of ?_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z @ 0x69C556AD
 * Callers:
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?CreateACString@@YGPAVCACString@@PBGHK@Z @ 0x69C551CB (-CreateACString@@YGPAVCACString@@PBGHK@Z.c)
 *     ?Release@CACString@@QAEKXZ @ 0x69C554BD (-Release@CACString@@QAEKXZ.c)
 */

int __thiscall CACBackgroundJob::_AddToList(
        CACBackgroundJob *this,
        WCHAR *a2,
        int a3,
        unsigned __int16 *a4,
        HDPA hdpa,
        unsigned int *a6)
{
  int v6; // esi
  struct CACString *ACString; // eax
  CACString *v8; // ebx
  int v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+4h] [ebp-8h]

  v6 = 1;
  if ( !hdpa || *(int *)hdpa >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  ACString = CreateACString(a3, a2, a4, v10, v11);
  v8 = ACString;
  if ( ACString )
  {
    if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, ACString) == -1 )
    {
      CACString::Release(v8);
      *a6 |= 1u;
      return 0;
    }
    if ( a4 )
      *a6 |= 2u;
  }
  return v6;
}
