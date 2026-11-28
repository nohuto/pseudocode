/*
 * XREFs of ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x18035A87C
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180358BA8 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x180358B18 (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 */

void __fastcall CSummaryPage::_ReleaseListviewData(CSummaryPage *this)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[32]; // [rsp+28h] [rbp-70h] BYREF
  struct PROPLISTVIEWDATA *v9; // [rsp+48h] [rbp-50h]

  v2 = (HWND)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset_0(v8, 0, 0x50uLL);
        v5 = (HWND)*((_QWORD *)this + 11);
        HIDWORD(lParam) = v3;
        LODWORD(lParam) = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)&lParam) )
        {
          PROPLISTVIEWDATA::Destroy(v9);
          v6 = (HWND)*((_QWORD *)this + 11);
          v9 = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)&lParam);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
    RemoveWindowSubclass(*((HWND *)this + 11), CSummaryPage::s_ListViewSubclassProc, 0LL);
  }
}
