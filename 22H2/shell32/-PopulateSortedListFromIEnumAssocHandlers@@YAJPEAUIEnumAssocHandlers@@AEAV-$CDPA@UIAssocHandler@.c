/*
 * XREFs of ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803D1F54
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18027E360 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803D0F54 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800B4700 (DPA_Sort.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PopulateSortedListFromIEnumAssocHandlers(__int64 a1, struct _DPA **a2)
{
  unsigned int v4; // edi
  HDPA v5; // rax
  int v6; // eax
  struct _DPA *v7; // rcx
  void *p; // [rsp+30h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( !*a2 )
  {
    v4 = -2147024882;
    v5 = g_pfn_DPA_Create(16);
    *a2 = v5;
    if ( v5 )
    {
      v4 = 0;
      p = 0LL;
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &p);
        v7 = *a2;
        if ( v6 )
          break;
        if ( DPA_InsertPtr(v7, 0x7FFFFFFF, p) != -1 )
          p = 0LL;
      }
      if ( v7 )
        g_pfn_DPA_Sort(v7, (PFNDACOMPARE)CompareIAssocHandlerByUIName, 0LL);
      if ( p )
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
    }
  }
  return v4;
}
