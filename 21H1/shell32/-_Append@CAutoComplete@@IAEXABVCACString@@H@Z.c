/*
 * XREFs of ?_Append@CAutoComplete@@IAEXABVCACString@@H@Z @ 0x69BA1270
 * Callers:
 *     ?_AppendNext@CAutoComplete@@IAEHH@Z @ 0x69BA1392 (-_AppendNext@CAutoComplete@@IAEHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IAEHH@Z @ 0x69BA1478 (-_AppendPrevious@CAutoComplete@@IAEHH@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_IsWhack@CAutoComplete@@KGHG@Z @ 0x69BA201F (-_IsWhack@CAutoComplete@@KGHG@Z.c)
 *     ?_UpdateText@CAutoComplete@@IAEXHHPBG0@Z @ 0x69BA3162 (-_UpdateText@CAutoComplete@@IAEXHHPBG0@Z.c)
 */

void __userpurge CAutoComplete::_Append(
        const unsigned __int16 **this@<ecx>,
        unsigned int a2@<esi>,
        const struct CACString *a3,
        int a4)
{
  unsigned int v5; // esi
  int v6; // ecx
  int v7; // eax
  unsigned __int16 *v8; // ebx
  _WORD *v9; // esi
  unsigned __int16 v10; // dx
  const unsigned __int16 *v12; // [esp-4h] [ebp-1060h]
  unsigned int *v13; // [esp+0h] [ebp-105Ch]
  unsigned int *v14; // [esp+0h] [ebp-105Ch]
  unsigned __int16 v15[2]; // [esp+8h] [ebp-1054h] BYREF
  unsigned __int16 v16[2]; // [esp+Ch] [ebp-1050h] BYREF
  unsigned __int16 v17[2084]; // [esp+10h] [ebp-104Ch] BYREF

  if ( this[274] )
  {
    v5 = 0;
    *(_DWORD *)v16 = 0;
    if ( StringCchLengthW(v16, a2, v13) >= 0 )
    {
      v6 = *(_DWORD *)v16 + *((_DWORD *)a3 + 2);
      v7 = *((_DWORD *)a3 + 4);
      *(_DWORD *)v15 = 0;
      v8 = (unsigned __int16 *)(v7 + 2 * v6);
      if ( a4 )
      {
        v9 = (_WORD *)(v7 + 2 * v6);
        v10 = *v8;
        if ( *v8 )
        {
          do
          {
            if ( CAutoComplete::_IsWhack((unsigned __int16)v12) )
              break;
            v10 = *++v9;
          }
          while ( *v9 );
        }
        if ( v10 )
        {
          do
          {
            if ( !CAutoComplete::_IsWhack((unsigned __int16)v12) )
              break;
            ++v9;
          }
          while ( *v9 );
        }
        v5 = v9 - v8;
      }
      else if ( StringCchLengthW(v15, (unsigned int)v12, v14) >= 0 )
      {
        v5 = *(_DWORD *)v15;
      }
      if ( StringCchCopyNW(v8, v5, v12, (unsigned int)v14) >= 0 )
      {
        CAutoComplete::_UpdateText((CAutoComplete *)this, *(int *)v16, v5 + *(_DWORD *)v16, this[274], v17);
        this[289] = (const unsigned __int16 *)((unsigned int)this[289] | 8);
      }
    }
  }
}
