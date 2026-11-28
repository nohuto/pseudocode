/*
 * XREFs of ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x1803C0A30
 * Callers:
 *     EnsureRealizedItem @ 0x1803C3A80 (EnsureRealizedItem.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180053630 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802B3278 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802B32D4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802B3308 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 */

__int64 __fastcall CreateItemKeyArrayFromKeys(__int64 a1, const struct tagITEMKEY *a2, struct IItemKeyArray **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  int appended; // eax
  struct _DSA *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( CDSA_Base<tagITEMKEY>::Create(&v9, 1) )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      if ( (_DWORD)v6 )
        break;
      appended = CDSA_Base<tagITEMKEY>::AppendItem(&v9, (char *)a2 + 8 * v6, 0LL);
      v6 = 1LL;
      v5 = appended;
    }
    while ( appended >= 0 );
    if ( v5 >= 0 )
      v5 = CreateItemKeyArray(&v9, 1, (void **)a3);
    CDSA_Base<_tagpropertykey>::Destroy(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
