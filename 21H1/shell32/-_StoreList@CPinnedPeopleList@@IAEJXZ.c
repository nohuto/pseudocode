/*
 * XREFs of ?_StoreList@CPinnedPeopleList@@IAEJXZ @ 0x69B38445
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840 (-MovePin@CPinnedPeopleList@@UAGJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z @ 0x69B37DB0 (-RemovePin@CPinnedPeopleList@@UAGJPBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CPinnedPeopleList::_StoreList(CPinnedPeopleList *this)
{
  CPinnedPeopleList *v1; // ebx
  unsigned int v2; // edx
  int v3; // edi
  _DWORD *v4; // esi
  _WORD *v5; // eax
  int v6; // ecx
  int v7; // ecx
  __int16 v8; // ax
  __int16 v9; // ax
  int (__thiscall *v10)(_DWORD, _DWORD, int, const WCHAR *, const wchar_t *, _WORD *); // ecx
  int v11; // esi
  size_t v13; // [esp-4h] [ebp-820h]
  unsigned int v14; // [esp+0h] [ebp-81Ch]
  const char *v15; // [esp+4h] [ebp-818h]
  int v16; // [esp+8h] [ebp-814h]
  _WORD v18[1024]; // [esp+18h] [ebp-804h] BYREF

  LODWORD(v13) = 2048;
  v1 = this;
  memset(v18, 0, v13);
  v2 = 0;
  v3 = 0;
  if ( *((_DWORD *)v1 + 4) )
  {
    v4 = (_DWORD *)*((_DWORD *)v1 + 3);
    while ( 1 )
    {
      v5 = (_WORD *)*v4;
      v6 = *((_DWORD *)v1 + 4);
      if ( *(_WORD *)*v4 )
        break;
LABEL_11:
      if ( v2 >= 0x400 )
        goto LABEL_17;
      ++v4;
      v18[v2++] = v6 - 1 != v3 ? 0x3B : 0;
      if ( (unsigned int)++v3 >= *((_DWORD *)v1 + 4) )
        goto LABEL_13;
    }
    v7 = 0;
    while ( v2 < 0x400 )
    {
      v8 = v5[v7];
      if ( v8 == 92 || v8 == 59 )
      {
        v18[v2++] = 92;
        if ( v2 >= 0x400 )
        {
          v11 = -2147024882;
          goto LABEL_14;
        }
      }
      v9 = *(_WORD *)(v7 * 2 + *v4);
      ++v7;
      v18[v2++] = v9;
      v5 = (_WORD *)*v4;
      v1 = this;
      if ( !*(_WORD *)(*v4 + v7 * 2) )
      {
        v6 = *((_DWORD *)this + 4);
        goto LABEL_11;
      }
    }
LABEL_17:
    v11 = -2147024882;
    goto LABEL_14;
  }
LABEL_13:
  v10 = *(int (__thiscall **)(_DWORD, _DWORD, int, const WCHAR *, const wchar_t *, _WORD *))(**((_DWORD **)v1 + 7) + 16);
  v11 = v10(
          v10,
          *((_DWORD *)v1 + 7),
          -2147483647,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
          L"Contacts",
          v18);
  if ( v11 < 0 )
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (void *)v11,
      v14,
      v15,
      v16);
  return v11;
}
