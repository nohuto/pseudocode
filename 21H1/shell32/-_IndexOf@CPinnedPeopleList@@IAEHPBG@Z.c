/*
 * XREFs of ?_IndexOf@CPinnedPeopleList@@IAEHPBG@Z @ 0x69B3816C
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 *     ?IsPinned@CPinnedPeopleList@@UAGJPBG@Z @ 0x69B377C0 (-IsPinned@CPinnedPeopleList@@UAGJPBG@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37DB0 (-RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CPinnedPeopleList::_IndexOf(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  int v2; // ebx
  int v3; // edx
  int v4; // eax
  const unsigned __int16 **i; // edi
  const unsigned __int16 *v6; // esi
  const unsigned __int16 *v7; // ecx
  bool v8; // cf
  unsigned __int16 v9; // bx
  bool v10; // zf
  int v11; // ecx
  int v13; // [esp+4h] [ebp-8h]
  unsigned __int16 v14; // [esp+Ah] [ebp-2h]

  v2 = *((_DWORD *)this + 4);
  v3 = -1;
  v4 = 0;
  v13 = v2;
  if ( v2 > 0 )
  {
    for ( i = (const unsigned __int16 **)*((_DWORD *)this + 3); ; ++i )
    {
      v6 = *i;
      v7 = a2;
      while ( 1 )
      {
        v8 = *v7 < *v6;
        v3 = -1;
        if ( *v7 != *v6 )
          break;
        if ( !*v7 )
          goto LABEL_8;
        v9 = v7[1];
        v8 = v9 < v6[1];
        v10 = v9 == v6[1];
        v14 = v9;
        v2 = v13;
        if ( !v10 )
          break;
        v7 += 2;
        v6 += 2;
        if ( !v14 )
        {
LABEL_8:
          v11 = 0;
          goto LABEL_10;
        }
      }
      v11 = v8 ? -1 : 1;
LABEL_10:
      if ( !v11 )
        break;
      if ( ++v4 >= v2 )
        return v3;
    }
    return v4;
  }
  return v3;
}
