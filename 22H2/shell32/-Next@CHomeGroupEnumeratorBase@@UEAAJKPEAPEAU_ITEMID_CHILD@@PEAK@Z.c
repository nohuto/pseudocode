/*
 * XREFs of ?Next@CHomeGroupEnumeratorBase@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180389800
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038A838 (-_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CHomeGroupEnumeratorBase::Next(
        CHomeGroupEnumeratorBase *this,
        int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int v9; // edi
  int NextItem; // eax

  v4 = 0LL;
  v9 = 1;
  if ( a2 && (*((_BYTE *)this + 24) & 0x20) != 0 )
  {
    v9 = 0;
    while ( a2 != (_DWORD)v4 )
    {
      NextItem = CHomeGroupEnumeratorBase::_GetNextItem(this, &a3[v4]);
      v9 = NextItem;
      if ( NextItem )
      {
        if ( NextItem < 0 )
        {
          while ( (_DWORD)v4 )
          {
            LODWORD(v4) = v4 - 1;
            CoTaskMemFree(a3[(unsigned int)v4]);
          }
        }
        break;
      }
      v4 = (unsigned int)(v4 + 1);
    }
  }
  if ( a4 )
    *a4 = v4;
  return v9;
}
