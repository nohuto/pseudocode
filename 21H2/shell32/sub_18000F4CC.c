/*
 * XREFs of sub_18000F4CC @ 0x18000F4CC
 * Callers:
 *     sub_18000F238 @ 0x18000F238 (sub_18000F238.c)
 * Callees:
 *     sub_18000F55C @ 0x18000F55C (sub_18000F55C.c)
 *     sub_1800419E8 @ 0x1800419E8 (sub_1800419E8.c)
 *     sub_180041A50 @ 0x180041A50 (sub_180041A50.c)
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

char sub_18000F4CC()
{
  __int64 v0; // rcx
  char v1; // di
  __int64 v2; // rcx
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rax

  v1 = 0;
  if ( (unsigned __int8)sub_18000F55C() )
  {
    sub_180041AC0();
    sub_1800419E8();
    v4 = SHCORE_130(9LL);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = v4;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v0) )
  {
    v5 = (_QWORD *)sub_180114470(40LL, &unk_180704D38);
    v7 = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5[3] = 0LL;
      v5[4] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v6) = v7;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v8) )
    {
      v10 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9);
      if ( (int)sub_1800608EC(*v10, 0, 72, 2, 8, (__int64)sub_18045CB30) < 0 )
      {
        v12 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v11);
        if ( *v12 )
          sub_180041A50(*v12);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v13) = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v14 = (_QWORD *)sub_180114470(40LL, &unk_180704D38);
    v15 = v14;
    if ( v14 )
    {
      *v14 = 0LL;
      v14[1] = 0LL;
      v14[2] = 0LL;
      v14[3] = 0LL;
      v14[4] = 0LL;
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v15;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v16 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( (int)sub_1800608EC(*v16, 0, 32, 2, 8, (__int64)sub_18045CB30) < 0 )
      {
        v17 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v17 )
          sub_180041A50(*v17);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v2)
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v1;
}
