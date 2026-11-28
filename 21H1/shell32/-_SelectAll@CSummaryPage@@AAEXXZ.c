/*
 * XREFs of ?_SelectAll@CSummaryPage@@AAEXXZ @ 0x69B41A12
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z @ 0x69B40B65 (-_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CSummaryPage::_SelectAll(CSummaryPage *this@<ecx>, unsigned int a2@<ebx>, unsigned int a3@<esi>)
{
  int v4; // esi
  int v5; // ebx
  HWND v6; // [esp-18h] [ebp-5Ch]
  LPARAM v7; // [esp-8h] [ebp-4Ch]
  LPARAM v8; // [esp-8h] [ebp-4Ch]
  _BYTE v9[12]; // [esp+4h] [ebp-40h] BYREF
  int v10; // [esp+10h] [ebp-34h]
  int v11; // [esp+14h] [ebp-30h]

  if ( *((_DWORD *)this + 12) )
  {
    v7 = __PAIR64__(a2, a3);
    v4 = 0;
    v5 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1004u, 0LL, v7);
    if ( v5 > 0 )
    {
      do
      {
        v11 = 61440;
        v6 = (HWND)*((_DWORD *)this + 12);
        v10 = 0x2000;
        SendMessageW(v6, 0x102Bu, __PAIR64__(v9, v4++), v8);
      }
      while ( v4 < v5 );
    }
  }
}
