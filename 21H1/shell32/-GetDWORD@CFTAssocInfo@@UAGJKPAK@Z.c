/*
 * XREFs of ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB20 (-GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UAGKXZ @ 0x69C0DC90 (-Release@CFTAssocStore@@UAGKXZ.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FA40 (-_GetAppIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z @ 0x69C5FB7D (-_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z.c)
 *     ?_GetProgIDActionAttributes@CFTAssocInfo@@IAEJPAK@Z @ 0x69C5FD1F (-_GetProgIDActionAttributes@CFTAssocInfo@@IAEJPAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z @ 0x69C60117 (-_GetProgIDEditFlags@CFTAssocInfo@@IAEJPAK@Z.c)
 */

int __stdcall CFTAssocInfo::GetDWORD(CFTAssocInfo *this, unsigned int a2, unsigned int *a3)
{
  int v3; // eax
  int ExtDocIcon; // ebx
  CFTAssocStore *v6; // eax
  struct IAssocInfo *v7; // edi
  struct IAssocInfo *v8; // edi
  CFTAssocStore *v10; // [esp+Ch] [ebp-60h]
  struct IAssocInfo *v11; // [esp+10h] [ebp-5Ch] BYREF
  int v12; // [esp+14h] [ebp-58h] BYREF
  unsigned __int16 v13[40]; // [esp+18h] [ebp-54h] BYREF

  if ( *((_DWORD *)this + 268) == 1 )
  {
    switch ( a2 )
    {
      case 1u:
        return CFTAssocInfo::_GetAppIcon(this, (int)this, (int *)a3);
      case 4u:
      case 8u:
        ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(this, (const unsigned __int16 *)this + 276, a2 == 4, (int *)a3);
        if ( ExtDocIcon < 0 )
        {
          v11 = 0;
          v12 = 39;
          v6 = (CFTAssocStore *)operator new(8u);
          v10 = v6;
          if ( v6 )
          {
            *(_DWORD *)v6 = &CFTAssocStore::`vftable';
            *((_DWORD *)v6 + 1) = 1;
          }
          else
          {
            v6 = 0;
            v10 = 0;
          }
          if ( v6 )
          {
            ExtDocIcon = CFTAssocStore::GetAssocInfo(v6, (const unsigned __int16 *)this + 276, 1u, &v11);
            if ( ExtDocIcon >= 0 )
            {
              v7 = v11;
              ExtDocIcon = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, int, unsigned __int16 *, int *))(*(_DWORD *)v11 + 24))(
                             *(_DWORD *)(*(_DWORD *)v11 + 24),
                             v11,
                             4,
                             v13,
                             &v12);
              (*(void (__thiscall **)(_DWORD, struct IAssocInfo *))(*(_DWORD *)v7 + 8))(
                *(_DWORD *)(*(_DWORD *)v7 + 8),
                v7);
              if ( ExtDocIcon >= 0 )
              {
                ExtDocIcon = CFTAssocStore::GetAssocInfo(v10, v13, 2u, &v11);
                if ( ExtDocIcon >= 0 )
                {
                  v8 = v11;
                  ExtDocIcon = (*(int (__thiscall **)(_DWORD, struct IAssocInfo *, unsigned int, unsigned int *))(*(_DWORD *)v11 + 28))(
                                 *(_DWORD *)(*(_DWORD *)v11 + 28),
                                 v11,
                                 a2,
                                 a3);
                  (*(void (__thiscall **)(_DWORD, struct IAssocInfo *))(*(_DWORD *)v8 + 8))(
                    *(_DWORD *)(*(_DWORD *)v8 + 8),
                    v8);
                }
              }
            }
            CFTAssocStore::Release(v10);
          }
        }
        return ExtDocIcon;
      case 0x10000004u:
        return CFTAssocInfo::_GetAppIcon(this, (int)this, (int *)a3);
    }
    return -2147024809;
  }
  if ( *((_DWORD *)this + 268) != 2 )
    return -2147024809;
  v3 = *((_DWORD *)this + 399);
  if ( !v3 )
  {
    if ( a2 == 4 || a2 == 8 )
      return CFTAssocInfo::_GetProgIDDocIcon(this, a2 == 4, (int *)a3);
    if ( a2 == 16 )
      return CFTAssocInfo::_GetProgIDEditFlags(this, a3);
    return -2147024809;
  }
  ExtDocIcon = -2147024809;
  if ( v3 == 4 && a2 == 32 )
    return CFTAssocInfo::_GetProgIDActionAttributes(this, a3);
  return ExtDocIcon;
}
