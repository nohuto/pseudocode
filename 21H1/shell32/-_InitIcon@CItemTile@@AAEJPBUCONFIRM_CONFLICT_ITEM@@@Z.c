/*
 * XREFs of ?_InitIcon@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF96CA
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CItemTile::_InitIcon(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // ebx
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v7; // esi
  HGDIOBJ ho; // [esp+14h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-18h] BYREF
  void *v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v3 = -2147023728;
  v4 = StrToID(L"tileIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    v10 = 0;
    v12 = 0;
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const IID *const, void **), IShellItem2 *, GUID *, void **))a2->pShellItem->lpVtbl->QueryInterface)(
           a2->pShellItem->lpVtbl->QueryInterface,
           a2->pShellItem,
           &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v10);
    if ( v3 >= 0 )
    {
      v11[0] = 0;
      LOBYTE(v12) = 1;
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, void **))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             60,
             60,
             16,
             v11);
      if ( v3 >= 0 )
      {
        ho = 0;
        v3 = (*(int (__thiscall **)(_DWORD, void *, HGDIOBJ *))(*(_DWORD *)v11[0] + 28))(
               *(_DWORD *)(*(_DWORD *)v11[0] + 28),
               v11[0],
               &ho);
        if ( v3 >= 0 )
        {
          Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
          v7 = Graphic;
          if ( Graphic )
          {
            v3 = DirectUI::Element::SetValue(
                   Descendent,
                   (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
                   1,
                   Graphic);
            DirectUI::Value::Release(v7);
          }
          else
          {
            DeleteObject(ho);
          }
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
  return v3;
}
