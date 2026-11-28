/*
 * XREFs of ?CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z @ 0x69B95A55
 * Callers:
 *     _EnsureRealizedItem@16 @ 0x69B980C7 (_EnsureRealizedItem@16.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 */

int __userpurge CreateItemKeyArrayFromKeys@<eax>(
        char *a1@<edx>,
        void **ppv,
        const struct tagITEMKEY *a3,
        struct IItemKeyArray **a4)
{
  int appended; // esi
  int v6; // edi
  HDSA v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  *ppv = 0;
  if ( !CDSA_Base<tagITEMKEY>::Create(&v8, 1) )
    return -2147024882;
  appended = 0;
  v6 = 0;
  do
  {
    if ( v6 )
      break;
    appended = CDSA_Base<tagITEMKEY>::AppendItem(&v8, a1, 0);
    v6 = 1;
    a1 += 8;
  }
  while ( appended >= 0 );
  if ( appended >= 0 )
    appended = CreateItemKeyArray((int)&v8, 1, ppv);
  CDSA_Base<tagITEMKEY>::Destroy(&v8);
  return appended;
}
