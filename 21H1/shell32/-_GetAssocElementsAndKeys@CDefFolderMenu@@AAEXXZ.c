/*
 * XREFs of ?_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ @ 0x698FDABE
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ?MoveNext@CAssocListEnum@CAssocList@@UAGJXZ @ 0x698FDFE0 (-MoveNext@CAssocListEnum@CAssocList@@UAGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefFolderMenu::_GetAssocElementsAndKeys(CDefFolderMenu *this)
{
  int (__stdcall *v2)(CAssocList::CAssocListEnum *__hidden); // esi
  int v4; // edx
  int v5; // ecx
  void *v6; // [esp+10h] [ebp-1Ch] BYREF
  void *v7; // [esp+14h] [ebp-18h] BYREF
  CAssocList::CAssocListEnum *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v6 = 0;
  v9 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 34))(
         ***((_DWORD ***)this + 34),
         *((_DWORD *)this + 34),
         &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v6) >= 0 )
  {
    v7 = 0;
    LOBYTE(v9) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, &v7) >= 0 )
    {
      v8[0] = 0;
      LOBYTE(v9) = 2;
      if ( (*(int (__thiscall **)(_DWORD, void *, CAssocList::CAssocListEnum **))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             v8) >= 0 )
      {
        while ( *((_DWORD *)this + 36) < 0x40u )
        {
          v2 = *(int (__stdcall **)(CAssocList::CAssocListEnum *__hidden))(*(_DWORD *)v8[0] + 12);
          if ( v2 == CAssocList::CAssocListEnum::MoveNext
             ? CAssocList::CAssocListEnum::MoveNext(v8[0])
             : ((int (__thiscall *)(_DWORD, CAssocList::CAssocListEnum *))v2)(*(_DWORD *)(*(_DWORD *)v8[0] + 12), v8[0]) )
          {
            break;
          }
          v4 = *((_DWORD *)this + 36);
          v5 = *((_DWORD *)this + v4 + 101);
          if ( v5 )
          {
            *((_DWORD *)this + v4 + 101) = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
            v4 = *((_DWORD *)this + 36);
          }
          if ( (*(int (__thiscall **)(_DWORD, CAssocList::CAssocListEnum *, GUID *, char *))(*(_DWORD *)v8[0] + 16))(
                 *(_DWORD *)(*(_DWORD *)v8[0] + 16),
                 v8[0],
                 &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (char *)this + 4 * v4 + 404) >= 0
            && AssocKeyFromElement(
                 *((void **)this + *((_DWORD *)this + 36) + 101),
                 (int)this + 4 * *((_DWORD *)this + 36) + 148) >= 0 )
          {
            ++*((_DWORD *)this + 36);
          }
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
}
