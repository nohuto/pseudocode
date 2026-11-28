/*
 * XREFs of ?_GetItemFromParseAndCreateItemBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699136DF
 * Callers:
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?GetItem@CParseAndCreateItem@@UAGJABU_GUID@@PAPAX@Z @ 0x6993B140 (-GetItem@CParseAndCreateItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGKXZ @ 0x6993C9D0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetItemFromParseAndCreateItemBindCtx@<eax>(
        const struct _GUID *a1@<edx>,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        void **a4)
{
  int ObjectFromBindCtx; // edi
  int (__stdcall *v5)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // esi
  int Item; // eax
  int (__stdcall *v7)(_DWORD); // esi
  const struct _GUID *v9; // [esp+0h] [ebp-14h]
  void **v10; // [esp+4h] [ebp-10h]
  CParseAndCreateItem *v12; // [esp+Ch] [ebp-8h] BYREF

  a2->__vftable = 0;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        (struct IBindCtx *)&_GUID_67efed0e_e827_4408_b493_78f3982b685c,
                        (void **)&v12,
                        v9,
                        v10);
  if ( ObjectFromBindCtx >= 0 )
  {
    v5 = *(int (__stdcall **)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_DWORD *)v12 + 16);
    if ( v5 == CParseAndCreateItem::GetItem )
      Item = CParseAndCreateItem::GetItem(v12, a1, (void **)&a2->__vftable);
    else
      Item = ((int (__thiscall *)(_DWORD, CParseAndCreateItem *, const struct _GUID *, struct IBindCtx *))v5)(
               *(_DWORD *)(*(_DWORD *)v12 + 16),
               v12,
               a1,
               a2);
    ObjectFromBindCtx = Item;
    v7 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v12 + 8);
    if ( v7 == CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v12);
    else
      ((void (__thiscall *)(_DWORD, CParseAndCreateItem *))v7)(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return ObjectFromBindCtx;
}
