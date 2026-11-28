/*
 * XREFs of ?s_ClearEntry@CItemStore@@CGHPAUITEMENTRY@@PAX@Z @ 0x69B97EC0
 * Callers:
 *     ?DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B95AD0 (-DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CItemStore::s_ClearEntry(void *p, void *pData)
{
  size_t v3; // [esp-4h] [ebp-8h]

  if ( p )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)p);
    SafeRelease<IUnknown>((ElementWrapper **)p + 1);
    SafeRelease<IBrowserProgressSessionProvider>((int *)p + 3);
    LocalFree(*((HLOCAL *)p + 8));
    LODWORD(v3) = 48;
    memset(p, 0, v3);
  }
  return 1;
}
