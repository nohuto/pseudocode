/*
 * XREFs of ?_ReleaseListviewData@CSummaryPage@@AAEXXZ @ 0x69B41491
 * Callers:
 *     ?DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z @ 0x69B3FE3C (-DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z @ 0x69B3FDC8 (-Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z.c)
 */

void __usercall CSummaryPage::_ReleaseListviewData(
        CSummaryPage *this@<ecx>,
        unsigned int a2@<ebx>,
        unsigned int a3@<esi>)
{
  int v4; // ebx
  int i; // esi
  _BYTE v6[20]; // [esp-10h] [ebp-54h]
  _DWORD v7[8]; // [esp+4h] [ebp-40h] BYREF
  int *v8; // [esp+24h] [ebp-20h]

  if ( *((_DWORD *)this + 12) )
  {
    v4 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1004u, 0LL, __SPAIR64__(a2, a3));
    for ( i = 0; i < v4; ++i )
    {
      *(_DWORD *)&v6[4] = 60;
      memset(v7, 0, *(size_t *)&v6[4]);
      v7[1] = i;
      v7[0] = 4;
      *(_DWORD *)&v6[4] = v7;
      *(_DWORD *)v6 = 0;
      if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x104Bu, *(WPARAM *)v6, *(LPARAM *)&v6[8]) )
      {
        PROPLISTVIEWDATA::Destroy(v8);
        v8 = 0;
        *(_DWORD *)&v6[4] = v7;
        *(_DWORD *)v6 = 0;
        SendMessageW(*((HWND *)this + 12), 0x104Cu, *(WPARAM *)v6, *(LPARAM *)&v6[8]);
      }
    }
    RemoveWindowSubclass(0, *(SUBCLASSPROC *)&v6[8], *(UINT_PTR *)&v6[12]);
  }
}
