/*
 * XREFs of ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z @ 0x69BAFF40 (-GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ??0?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAE@PAU_DPA@@@Z @ 0x69A3AB9A (--0-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAE@PAU_DPA@@@Z.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z @ 0x69BAFD51 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QAEHH@Z.c)
 *     ?DSA_ClearHandlerInfo@@YGHPAUHANDLERINFO@@PAX@Z @ 0x69BAFD80 (-DSA_ClearHandlerInfo@@YGHPAUHANDLERINFO@@PAX@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z @ 0x69BB00B9 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z.c)
 *     ?_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z @ 0x69BB0C68 (-_PopulateConstituentItems@@YGJPAUIShellItem@@PAUHANDLERINFO@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z @ 0x69BB0E11 (-_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z.c)
 */

int __stdcall CItemHandlerCache::SetItemHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        char a4,
        struct IUnknown *a5)
{
  int Related; // edi
  HDSA *v6; // ebx
  int v7; // ecx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  size_t v13; // [esp-4h] [ebp-6Ch]
  struct IShellItem *v14; // [esp+0h] [ebp-68h]
  struct HANDLERINFO *v15; // [esp+4h] [ebp-64h]
  const struct _GUID *v16; // [esp+4h] [ebp-64h]
  IUnknown *punk; // [esp+20h] [ebp-48h] BYREF
  void *v18; // [esp+24h] [ebp-44h] BYREF
  IUnknown *v19; // [esp+28h] [ebp-40h] BYREF
  _QWORD p[4]; // [esp+2Ch] [ebp-3Ch] BYREF
  HDPA v21[2]; // [esp+4Ch] [ebp-1Ch] BYREF
  int Value; // [esp+54h] [ebp-14h]
  int v23; // [esp+64h] [ebp-4h]

  Related = -2147024809;
  punk = a5;
  if ( (a4 & 3) == 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    v6 = (HDSA *)((char *)this + 8);
    Related = *((_DWORD *)this + 2) ? 0 : CDSA_Base<HANDLERINFO>::Create(v6, 10) ? 0 : -2147024882;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    if ( Related >= 0 )
    {
      Related = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
                  punk->QueryInterface,
                  punk,
                  &_GUID_00000003_0000_0000_c000_000000000046,
                  &v18);
      if ( Related >= 0 )
      {
        Related = GetRelatedItem<IIdentityName>(a2, 0, v7, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v19);
        if ( Related >= 0 )
        {
          memset(p, 0, sizeof(p));
          CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::CDPA<unsigned short,CTContainer_PolicyCoTaskMem>(v21, 0);
          v23 = 0;
          v21[1] = 0;
          Value = 0;
          *(struct _GUID *)&p[1] = *a3;
          IUnknown_Set((IUnknown **)&p[3], punk);
          HIDWORD(p[3]) = GetTickCount();
          Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
          Release = v19->__vftable[1].Release;
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, _QWORD *))Release)(
            Release,
            v19,
            -2147123200,
            p);
          Related = SHGetIDListFromObject(v19, (LPITEMIDLIST *)p + 1);
          if ( Related >= 0 )
          {
            Related = _PopulateConstituentItems(v14, v15);
            if ( Related >= 0 )
            {
              Related = CItemHandlerCache::_RegisterNotifications(this, (struct HANDLERINFO *)p);
              if ( Related >= 0 )
              {
                Release = (ULONG (__cdecl *)(IUnknown *__hidden))((char *)this + 16);
                EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
                punk = (IUnknown *)-1;
                if ( CDSA_Base<HANDLERINFO>::Search(v6, (struct HANDLERINFO *)p, 0, v9, 1, v9, (int *)&punk) >= 0 )
                {
                  do
                  {
                    g_pfn_DSA_GetItemPtr(*v6, (int)punk);
                    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v13), v16) )
                      Related = -2147467259;
                  }
                  while ( CDSA_Base<HANDLERINFO>::Search(
                            v6,
                            (struct HANDLERINFO *)p,
                            (int)&punk->__vftable + 1,
                            v11,
                            1,
                            v11,
                            (int *)&punk) >= 0 );
                  Release = (ULONG (__cdecl *)(IUnknown *__hidden))((char *)this + 16);
                }
                if ( Related >= 0 )
                {
                  Related = CDSA_Base<_tagpropertykey>::AppendItem(v6, p, v10);
                  if ( Related >= 0 )
                  {
                    LODWORD(v13) = 44;
                    memset(p, 0, v13);
                  }
                }
                LeaveCriticalSection((LPCRITICAL_SECTION)Release);
              }
            }
          }
          DSA_ClearHandlerInfo((int)Release, p, 0);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v19->Release)(v19->Release, v19);
          v23 = -1;
          if ( v21[0] )
            CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(v21);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
    }
  }
  return Related;
}
