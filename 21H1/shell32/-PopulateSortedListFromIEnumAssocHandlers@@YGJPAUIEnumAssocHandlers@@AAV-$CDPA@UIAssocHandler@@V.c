/*
 * XREFs of ?PopulateSortedListFromIEnumAssocHandlers@@YGJPAUIEnumAssocHandlers@@AAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x69BA5007
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 *     ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C (-FillArray@COpenWithArray@@QAEJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall PopulateSortedListFromIEnumAssocHandlers(int a1, HDPA *a2)
{
  int v3; // esi
  int v4; // edi
  HDPA v5; // eax
  LPARAM v7; // [esp-4h] [ebp-2Ch]
  void *p[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = a1;
  v4 = -2147024809;
  if ( !*a2 )
  {
    v4 = -2147024882;
    v5 = DPA_Create(16);
    *a2 = v5;
    if ( v5 )
    {
      v4 = 0;
      p[0] = 0;
      p[4] = 0;
      while ( !(*(int (__thiscall **)(_DWORD, int, int, void **, _DWORD))(*(_DWORD *)v3 + 12))(
                 *(_DWORD *)(*(_DWORD *)v3 + 12),
                 a1,
                 1,
                 p,
                 0) )
      {
        v3 = a1;
        if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, p[0]) != -1 )
          p[0] = 0;
      }
      if ( *a2 )
      {
        LODWORD(v7) = 0;
        DPA_Sort(*a2, CompareIAssocHandlerByUIName, v7);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)p);
    }
  }
  return v4;
}
