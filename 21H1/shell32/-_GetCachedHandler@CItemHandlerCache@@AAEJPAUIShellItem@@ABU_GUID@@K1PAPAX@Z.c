/*
 * XREFs of ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z @ 0x69BAFF40 (-GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAE@PAU_DPA@@@Z @ 0x69A3AB9A (--0-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAE@PAU_DPA@@@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z @ 0x69BB00B9 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QBEJPBUHANDLERINFO@@HP6GH00J@ZJIPAH@Z.c)
 *     ?_IsReentered@CItemHandlerCache@@AAEHXZ @ 0x69BB08FF (-_IsReentered@CItemHandlerCache@@AAEHXZ.c)
 */

int __thiscall CItemHandlerCache::_GetCachedHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // ecx
  int Related; // edi
  int v9; // ecx
  _DWORD *ItemPtr; // esi
  DWORD TickCount; // eax
  _DWORD **v12; // ecx
  int i; // [esp+18h] [ebp-44h] BYREF
  LPVOID pv[8]; // [esp+1Ch] [ebp-40h] BYREF
  HDPA v16[2]; // [esp+3Ch] [ebp-20h] BYREF
  int Value; // [esp+44h] [ebp-18h]
  IUnknown *punk[5]; // [esp+48h] [ebp-14h] BYREF

  i = (int)a3;
  *a6 = 0;
  if ( CItemHandlerCache::_IsReentered(this) )
    return -2147467259;
  Related = GetRelatedItem<IIdentityName>(a2, 0, v7, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, punk);
  if ( Related >= 0 )
  {
    memset(pv, 0, sizeof(pv));
    CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::CDPA<unsigned short,CTContainer_PolicyCoTaskMem>(v16, 0);
    punk[4] = 0;
    v16[1] = 0;
    Value = 0;
    pv[2] = *(LPVOID *)i;
    pv[3] = *(LPVOID *)(i + 4);
    pv[4] = *(LPVOID *)(i + 8);
    pv[5] = *(LPVOID *)(i + 12);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPVOID *))punk[0]->__vftable[1].Release)(
      punk[0]->__vftable[1].Release,
      punk[0],
      -2147123200,
      pv);
    Related = SHGetIDListFromObject(punk[0], (LPITEMIDLIST *)&pv[1]);
    if ( Related >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      Related = CDSA_Base<HANDLERINFO>::Search((HDSA *)this + 2, (struct HANDLERINFO *)pv, 0, v9, 3, v9, &i);
      if ( Related >= 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
        TickCount = GetTickCount();
        v12 = (_DWORD **)ItemPtr[6];
        ItemPtr[7] = TickCount;
        Related = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v12)(**v12, v12, a5, a6);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      CoTaskMemFree(pv[1]);
    }
    CoTaskMemFree(pv[0]);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk[0]->Release)(
      punk[0]->Release,
      punk[0]);
    if ( v16[0] )
      CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(v16);
  }
  return Related;
}
