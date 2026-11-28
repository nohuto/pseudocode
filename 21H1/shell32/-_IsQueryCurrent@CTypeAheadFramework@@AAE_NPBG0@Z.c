/*
 * XREFs of ?_IsQueryCurrent@CTypeAheadFramework@@AAE_NPBG0@Z @ 0x69CA9B6E
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x69CA9430 (-ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z @ 0x69CA9570 (-ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CTypeAheadFramework::_IsQueryCurrent(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // edi
  int v4; // eax
  char v6; // dl
  const unsigned __int16 *v7; // esi
  bool v8; // cf
  unsigned __int16 v9; // cx
  int v10; // ecx
  const unsigned __int16 *v11; // ecx
  const unsigned __int16 *v12; // esi
  bool v13; // cf
  unsigned __int16 v14; // di

  v3 = a2;
  v4 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = (const unsigned __int16 *)*((_DWORD *)this + 33);
    if ( v7 )
    {
      while ( 1 )
      {
        v6 = 1;
        v8 = *v7 < *v3;
        if ( *v7 != *v3 )
          break;
        if ( !*v7 )
          goto LABEL_7;
        v9 = v7[1];
        v8 = v9 < v3[1];
        if ( v9 != v3[1] )
          break;
        v7 += 2;
        v3 += 2;
        if ( !v9 )
        {
LABEL_7:
          v10 = 0;
          goto LABEL_9;
        }
      }
      v10 = v8 ? -1 : 1;
LABEL_9:
      if ( v10 )
      {
        return 0;
      }
      else
      {
        v11 = a3;
        if ( a3 )
        {
          v12 = (const unsigned __int16 *)*((_DWORD *)this + 36);
          if ( v12 )
          {
            while ( 1 )
            {
              v13 = *v12 < *v11;
              if ( *v12 != *v11 )
                break;
              if ( !*v12 )
                return v4 == 0;
              v14 = v12[1];
              v13 = v14 < v11[1];
              if ( v14 != v11[1] )
                break;
              v12 += 2;
              v11 += 2;
              if ( !v14 )
                return v4 == 0;
            }
            v4 = v13 ? -1 : 1;
            return v4 == 0;
          }
        }
      }
    }
  }
  return v6;
}
