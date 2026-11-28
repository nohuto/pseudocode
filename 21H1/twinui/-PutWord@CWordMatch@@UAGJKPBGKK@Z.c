/*
 * XREFs of ?PutWord@CWordMatch@@UAGJKPBGKK@Z @ 0x1030E6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z @ 0x10311818 (-_PutWordMatch@CWordMatch@@AAEJKPBGKK@Z.c)
 */

int __stdcall CWordMatch::PutWord(
        CWordMatch *this,
        signed int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  signed int v6; // ecx
  int v7; // ebx
  int v8; // edx
  const unsigned __int16 *v9; // edi
  unsigned int v10; // eax
  int v11; // eax
  const WCHAR *v12; // ebx
  int v13; // eax
  int v15; // [esp+10h] [ebp-Ch]
  int v16; // [esp+14h] [ebp-8h]
  const WCHAR *lpString2; // [esp+18h] [ebp-4h]

  v5 = a2;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = a3;
  lpString2 = (const WCHAR *)a3;
  v15 = 0;
  while ( !*((_DWORD *)this + 133) && v8 >> 1 < a2 )
  {
    v10 = 0;
    while ( *v9 != asc_10089D80[v10] )
    {
      ++v10;
      v16 = 1;
      if ( v10 >= 3 )
      {
        v11 = 1;
        goto LABEL_9;
      }
    }
    v11 = 0;
    v16 = 0;
LABEL_9:
    if ( v11 )
    {
      if ( v7 )
      {
        v12 = lpString2;
        ++v5;
      }
      else
      {
        v12 = (const WCHAR *)v9;
        v5 = 1;
        lpString2 = (const WCHAR *)v9;
      }
      if ( v8 >> 1 != a2 - 1 )
        goto LABEL_18;
      v13 = CWordMatch::_PutWordMatch(this, v5, v12, v6, v6);
      goto LABEL_17;
    }
    if ( v7 == 1 )
    {
      v13 = CWordMatch::_PutWordMatch(this, v5, lpString2, v6, v6);
LABEL_17:
      v6 = v13;
    }
LABEL_18:
    ++v9;
    v7 = v16;
    v8 = v15 + 2;
    v15 += 2;
    if ( v6 < 0 )
      return v6;
  }
  return v6;
}
