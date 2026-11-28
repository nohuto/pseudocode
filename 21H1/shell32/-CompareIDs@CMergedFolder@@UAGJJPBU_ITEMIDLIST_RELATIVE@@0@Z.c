/*
 * XREFs of ?CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B62BA0
 * Callers:
 *     ?CompareIDs@CMergedFolder@@W7AGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x699AE0A0 (-CompareIDs@CMergedFolder@@W7AGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z @ 0x69B65F50 (-_CompareSingleLevelIDs@CMergedFolder@@IAEJJPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_IsSimple@CMergedFolder@@IAEHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B676AC (-_IsSimple@CMergedFolder@@IAEHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z @ 0x69B676D8 (-_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 */

int __stdcall CMergedFolder::CompareIDs(
        CMergedFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  char *v4; // edi
  char *v5; // ebx
  CMergedFolder *v6; // ecx
  CMergedFolder *v7; // ecx
  int v8; // esi
  int v9; // eax
  int v10; // eax
  size_t v12; // [esp+1Ch] [ebp-44h]
  int StackCookie_4; // [esp+30h] [ebp-30h]
  struct _ITEMIDLIST_RELATIVE *v14; // [esp+34h] [ebp-2Ch] BYREF
  unsigned int v15; // [esp+38h] [ebp-28h] BYREF
  _BYTE Buf2[16]; // [esp+3Ch] [ebp-24h] BYREF
  _BYTE Buf1[16]; // [esp+4Ch] [ebp-14h] BYREF

  v14 = a4;
  StackCookie_4 = -2147467259;
  if ( a3 )
  {
    v4 = ILCloneCB(*(unsigned __int16 *)a3, a3, (int)a3);
    v15 = (unsigned int)v4;
  }
  else
  {
    v4 = 0;
    v15 = 0;
  }
  if ( a4 )
    v5 = ILCloneCB(*(unsigned __int16 *)a4, a4, (int)a3);
  else
    v5 = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      StackCookie_4 = CMergedFolder::_CompareSingleLevelIDs(
                        this,
                        a2,
                        (const struct _ITEMID_CHILD *)v4,
                        (const struct _ITEMID_CHILD *)v5);
      if ( !StackCookie_4 )
      {
        StackCookie_4 = ILCompareRelIDs(this, a3, v14, a2);
        if ( !StackCookie_4 && !CMergedFolder::_IsSimple(v6, a3) && !CMergedFolder::_IsSimple(v7, v14) )
        {
          if ( a3 && CMergedFolder::_IsWrap((const struct _ITEMID_CHILD *)HIDWORD(v12)) >= 0 )
            v8 = *((_DWORD *)v4 + 3);
          else
            v8 = 0;
          if ( v14 && CMergedFolder::_IsWrap((const struct _ITEMID_CHILD *)HIDWORD(v12)) >= 0 )
            v9 = *((_DWORD *)v5 + 3);
          else
            v9 = 0;
          if ( v8 == 1 && v9 == 1 )
          {
            memset(Buf1, 0, sizeof(Buf1));
            memset(Buf2, 0, sizeof(Buf2));
            v4 = (char *)v15;
            (*(void (__thiscall **)(_DWORD, char *, unsigned int, _BYTE *))(*((_DWORD *)this + 2) + 56))(
              *(_DWORD *)(*((_DWORD *)this + 2) + 56),
              (char *)this + 8,
              v15,
              Buf1);
            (*(void (__thiscall **)(_DWORD, char *, char *, _BYTE *))(*((_DWORD *)this + 2) + 56))(
              *(_DWORD *)(*((_DWORD *)this + 2) + 56),
              (char *)this + 8,
              v5,
              Buf2);
            LODWORD(v12) = 16;
            v10 = (unsigned __int16)memcmp(Buf1, Buf2, v12);
            StackCookie_4 = v10;
            if ( !(_WORD)v10 )
            {
              v14 = (struct _ITEMIDLIST_RELATIVE *)(v10 & (unsigned int)v14);
              v15 &= v10;
              (*(void (__thiscall **)(_DWORD, char *, char *, struct _ITEMIDLIST_RELATIVE **))(*((_DWORD *)this + 2) + 76))(
                *(_DWORD *)(*((_DWORD *)this + 2) + 76),
                (char *)this + 8,
                v4,
                &v14);
              (*(void (__thiscall **)(_DWORD, char *, char *, unsigned int *))(*((_DWORD *)this + 2) + 76))(
                *(_DWORD *)(*((_DWORD *)this + 2) + 76),
                (char *)this + 8,
                v5,
                &v15);
              StackCookie_4 = (unsigned __int16)(v15 - (_WORD)v14);
            }
          }
        }
      }
    }
  }
  CoTaskMemFree(v4);
  CoTaskMemFree(v5);
  return StackCookie_4;
}
