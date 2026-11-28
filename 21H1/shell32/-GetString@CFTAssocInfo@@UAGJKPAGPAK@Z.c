/*
 * XREFs of ?GetString@CFTAssocInfo@@UAGJKPAGPAK@Z @ 0x69C5EDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB20 (-GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UAGKXZ @ 0x69C0DC90 (-Release@CFTAssocStore@@UAGKXZ.c)
 *     ?_GetIconLocation@CFTAssocInfo@@IAEJPAGK@Z @ 0x69C5FC05 (-_GetIconLocation@CFTAssocInfo@@IAEJPAGK@Z.c)
 *     ?_GetOpenWithInfo@CFTAssocInfo@@IAEJPAGK@Z @ 0x69C5FC61 (-_GetOpenWithInfo@CFTAssocInfo@@IAEJPAGK@Z.c)
 *     ?_GetProgIDDefaultAction@CFTAssocInfo@@IAEJPAGK@Z @ 0x69C5FD7F (-_GetProgIDDefaultAction@CFTAssocInfo@@IAEJPAGK@Z.c)
 *     ?_GetProgIDDescr@CFTAssocInfo@@IAEJPAGK@Z @ 0x69C5FDDB (-_GetProgIDDescr@CFTAssocInfo@@IAEJPAGK@Z.c)
 */

int __stdcall CFTAssocInfo::GetString(CFTAssocInfo *this, unsigned int a2, unsigned __int16 *a3, unsigned int *a4)
{
  int AssocInfo; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int16 *v9; // eax
  CFTAssocStore *v10; // eax
  CFTAssocStore *v11; // ecx
  struct IAssocInfo *v12; // edi
  struct IAssocInfo *v13; // edi
  unsigned int v15; // [esp+0h] [ebp-74h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-70h]
  struct IAssocInfo *v17; // [esp+10h] [ebp-64h] BYREF
  int v18; // [esp+14h] [ebp-60h] BYREF
  unsigned int *v19; // [esp+18h] [ebp-5Ch] BYREF
  CFTAssocStore *v20; // [esp+1Ch] [ebp-58h] BYREF
  unsigned __int16 v21[40]; // [esp+20h] [ebp-54h] BYREF

  AssocInfo = -2147467259;
  *a3 = 0;
  v5 = *((_DWORD *)this + 268);
  v19 = a4;
  v6 = v5 - 1;
  if ( !v6 )
  {
    switch ( a2 )
    {
      case 1u:
        v9 = (unsigned __int16 *)((char *)this + 554);
        goto LABEL_40;
      case 2u:
        goto LABEL_11;
      case 4u:
        v19 = (unsigned int *)(2 * *a4);
        return (*(int (__thiscall **)(char *, _DWORD, _DWORD, unsigned __int16 *, unsigned int **))(*((_DWORD *)this + 1)
                                                                                                  + 44))(
                 (char *)this + 4,
                 0,
                 0,
                 a3,
                 &v19) != 0
             ? 0
             : -2147467259;
      case 8u:
        goto LABEL_28;
      case 0x20u:
        return CFTAssocInfo::_GetOpenWithInfo(this, a3, *a4);
      case 0x100u:
LABEL_28:
        v18 = 39;
        v17 = 0;
        v10 = (CFTAssocStore *)operator new(8u);
        v11 = v10;
        v20 = v10;
        if ( v10 )
        {
          *(_DWORD *)v10 = &CFTAssocStore::`vftable';
          *((_DWORD *)v10 + 1) = 1;
        }
        else
        {
          v11 = 0;
          v20 = 0;
        }
        if ( !v11 )
          return -2147024882;
        AssocInfo = CFTAssocStore::GetAssocInfo(v11, (const unsigned __int16 *)this + 276, 1u, &v17);
        if ( AssocInfo >= 0 )
        {
          v12 = v17;
          AssocInfo = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, int, unsigned __int16 *, int *))(*(_DWORD *)v17 + 24))(
                        *(_DWORD *)(*(_DWORD *)v17 + 24),
                        v17,
                        4,
                        v21,
                        &v18);
          (*(void (__thiscall **)(_DWORD, struct IAssocInfo *))(*(_DWORD *)v12 + 8))(
            *(_DWORD *)(*(_DWORD *)v12 + 8),
            v12);
          if ( AssocInfo >= 0 )
          {
            AssocInfo = CFTAssocStore::GetAssocInfo(v20, v21, 2u, &v17);
            if ( AssocInfo >= 0 )
            {
              v13 = v17;
              AssocInfo = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, unsigned int, unsigned __int16 *, unsigned int *))(*(_DWORD *)v17 + 24))(
                            *(_DWORD *)(*(_DWORD *)v17 + 24),
                            v17,
                            a2,
                            a3,
                            v19);
              (*(void (__thiscall **)(_DWORD, struct IAssocInfo *))(*(_DWORD *)v13 + 8))(
                *(_DWORD *)(*(_DWORD *)v13 + 8),
                v13);
            }
          }
        }
        CFTAssocStore::Release(v20);
        return AssocInfo;
    }
    return -2147024809;
  }
  if ( v6 != 1 )
    return -2147024809;
  v7 = *((_DWORD *)this + 399);
  if ( !v7 )
  {
    if ( a2 != 4 )
    {
      switch ( a2 )
      {
        case 8u:
          return CFTAssocInfo::_GetProgIDDescr(this, a3, *a4);
        case 0x80u:
          return CFTAssocInfo::_GetProgIDDefaultAction(this, a3, *a4);
        case 0x100u:
          return CFTAssocInfo::_GetIconLocation(this, a3, *a4);
      }
      return -2147024809;
    }
LABEL_11:
    v9 = (unsigned __int16 *)((char *)this + 552);
LABEL_40:
    StringCchCopyW(*a4, (char *)a3, v9, v15, v16);
    return 0;
  }
  if ( v7 != 4 )
    return -2147024809;
  if ( a2 == 64 )
  {
    v9 = (unsigned __int16 *)((char *)this + 1076);
    goto LABEL_40;
  }
  if ( a2 == 512 )
  {
    v20 = (CFTAssocStore *)(2 * *a4);
    AssocInfo = 0;
    if ( (*(int (__thiscall **)(char *, _DWORD, _DWORD, unsigned __int16 *, CFTAssocStore **))(*((_DWORD *)this + 1) + 44))(
           (char *)this + 4,
           0,
           0,
           a3,
           &v20) )
    {
      LOBYTE(AssocInfo) = *a3 == 0;
    }
    else
    {
      return 1;
    }
  }
  return AssocInfo;
}
