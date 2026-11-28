/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AAEXXZ @ 0x69928867
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AAEJXZ @ 0x699461AF (-_OnItemCountChanged@CDefView@@AAEJXZ.c)
 *     ?_FillDone@CDefView@@AAEXXZ @ 0x699484D3 (-_FillDone@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

void __thiscall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  bool v2; // zf
  int v3; // ecx
  IUnknown **v4; // ecx
  int (__stdcall *v5)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  IUnknown **v6; // ecx
  int (__stdcall *v7)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v8; // eax
  int v9; // eax
  size_t v10; // [esp+10h] [ebp-5Ch]
  const struct _GUID *v11; // [esp+18h] [ebp-54h]
  int v12; // [esp+20h] [ebp-4Ch] BYREF
  GUID pguid; // [esp+24h] [ebp-48h] BYREF
  struct _GUID v14; // [esp+34h] [ebp-38h] BYREF
  PROPVARIANT propvar; // [esp+44h] [ebp-28h] BYREF
  int v16; // [esp+58h] [ebp-14h]
  int v17; // [esp+5Ch] [ebp-10h]
  int v18; // [esp+60h] [ebp-Ch]
  int v19; // [esp+64h] [ebp-8h]

  v2 = *((_BYTE *)this + 236) == 0;
  v16 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 60) = 1;
  v17 = *((_DWORD *)this + 56);
  v18 = *((_DWORD *)this + 57);
  v19 = *((_DWORD *)this + 58);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 197);
    if ( v3 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int *, PROPVARIANT *, int *))(*(_DWORD *)v3 + 36))(
             *(_DWORD *)(*(_DWORD *)v3 + 36),
             v3,
             0,
             PKEY_FolderType,
             &propvar,
             &v12) >= 0 )
      {
        if ( v12 )
        {
          if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
          {
            LODWORD(v10) = 16;
            if ( memcmp(&pguid, &FOLDERTYPEID_Generic, v10) )
            {
              LODWORD(v10) = 16;
              if ( memcmp(&pguid, &FOLDERTYPEID_Invalid, v10) )
              {
                *((_BYTE *)this + 236) = 1;
                v4 = (IUnknown **)*((_DWORD *)this + 122);
                if ( v4 )
                {
                  v5 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v4)[3].__vftable;
                  if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
                    CBaseShellFolderViewCB::MessageSFVCB(v4, 0x5Fu, (struct _ITEMIDLIST_ABSOLUTE **)&pguid, 0);
                  else
                    ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, GUID *, _DWORD))v5)(
                      v5,
                      v4,
                      95,
                      &pguid,
                      0);
                }
                v6 = (IUnknown **)*((_DWORD *)this + 122);
                v14 = *(struct _GUID *)((char *)this + 220);
                if ( v6 )
                {
                  v7 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v6)[3].__vftable;
                  if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
                    v8 = CBaseShellFolderViewCB::MessageSFVCB(v6, 0x5Eu, 0, &v14);
                  else
                    v8 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v7)(
                           v7,
                           v6,
                           94,
                           0,
                           &v14);
                }
                else
                {
                  v8 = -2147467263;
                }
                if ( v8 >= 0 && !IsEqualGUID((const struct _GUID *)HIDWORD(v10), v11) )
                {
                  v9 = *((_DWORD *)this + 211);
                  *(struct _GUID *)((char *)this + 220) = v14;
                  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 148))(*(_DWORD *)(*(_DWORD *)v9 + 148), v9);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  if ( !IsEqualGUID((const struct _GUID *)HIDWORD(v10), v11) || !*((_DWORD *)this + 62) )
    CDefView::_FireFolderTypeKnownEvent(this);
}
