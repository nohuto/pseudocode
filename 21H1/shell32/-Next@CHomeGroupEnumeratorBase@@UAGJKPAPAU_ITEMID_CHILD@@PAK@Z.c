/*
 * XREFs of ?Next@CHomeGroupEnumeratorBase@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B69950
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B6A5BF (-_GetNextItem@CHomeGroupEnumeratorBase@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CHomeGroupEnumeratorBase::Next(
        CHomeGroupEnumeratorBase *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  int v5; // edi
  CHomeGroupEnumeratorBase *v6; // eax
  struct _ITEMID_CHILD **v7; // ebx
  int NextItem; // eax
  LPVOID *v9; // ebx

  v4 = 0;
  v5 = 1;
  if ( a2 )
  {
    v6 = this;
    if ( (*((_BYTE *)this + 12) & 0x20) != 0 )
    {
      v7 = a3;
      v5 = 0;
      while ( a2 != v4 )
      {
        NextItem = CHomeGroupEnumeratorBase::_GetNextItem(v6, v7);
        v5 = NextItem;
        if ( NextItem )
        {
          if ( NextItem < 0 && v4 )
          {
            v9 = (LPVOID *)&a3[v4 - 1];
            do
            {
              CoTaskMemFree(*v9--);
              --v4;
            }
            while ( v4 );
          }
          break;
        }
        v6 = this;
        ++v4;
        ++v7;
      }
    }
  }
  if ( a4 )
    *a4 = v4;
  return v5;
}
