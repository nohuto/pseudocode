/*
 * XREFs of ?_LoadOrderBlob@CLegacyViewState@@AAEXPAVCListViewHost@@KPAUIStream@@@Z @ 0x69C5B6B3
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z @ 0x69C5B535 (-LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InsertOrderItem@CLegacyViewState@@AAEJPBU_ITEMID_CHILD@@H@Z @ 0x69C5B659 (-_InsertOrderItem@CLegacyViewState@@AAEJPBU_ITEMID_CHILD@@H@Z.c)
 */

void __thiscall CLegacyViewState::_LoadOrderBlob(HDPA *this, struct CListViewHost *a2, char *a3, struct IStream *a4)
{
  int v5; // ecx
  const struct _ITEMID_CHILD *v6; // esi
  const struct _ITEMID_CHILD *v7; // ebx
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  HLOCAL hMem; // [esp+10h] [ebp-Ch] BYREF
  char *v11; // [esp+14h] [ebp-8h] BYREF

  if ( a3 && CTLocalAllocPolicy::Alloc(64, a3, &hMem, v8, v9) >= 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, HLOCAL, char *, char **))a4->Read)(
           a4->Read,
           a4,
           hMem,
           a3,
           &v11) >= 0
      && v11 == a3 )
    {
      v6 = (const struct _ITEMID_CHILD *)hMem;
      v7 = (const struct _ITEMID_CHILD *)&a3[(_DWORD)hMem - 3];
      if ( this[1] )
      {
        DPA_DestroyCallback(this[1], DPA_ILFreeCB<void>, 0);
        this[1] = 0;
      }
      while ( v6 <= v7 )
      {
        if ( !*(_WORD *)v6 )
          goto LABEL_13;
        if ( CLegacyViewState::_InsertOrderItem(this, v6, v5) < 0 )
          break;
        v6 = (const struct _ITEMID_CHILD *)((char *)v6 + *(unsigned __int16 *)v6);
      }
      if ( this[1] )
      {
        DPA_DestroyCallback(this[1], DPA_ILFreeCB<void>, 0);
        this[1] = 0;
      }
    }
LABEL_13:
    LocalFree(hMem);
  }
}
