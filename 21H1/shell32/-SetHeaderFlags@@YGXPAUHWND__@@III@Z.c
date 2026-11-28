/*
 * XREFs of ?SetHeaderFlags@@YGXPAUHWND__@@III@Z @ 0x69976A6C
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AAEXXZ @ 0x699769D7 (-_ClearArrangeFeedback@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __userpurge SetHeaderFlags(
        unsigned int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  size_t v8; // [esp-4h] [ebp-44h]
  LPARAM v9; // [esp+0h] [ebp-40h]
  LPARAM v10; // [esp+0h] [ebp-40h]
  int v11; // [esp+4h] [ebp-3Ch] OVERLAPPED
  _DWORD v12[5]; // [esp+Ch] [ebp-34h] BYREF
  unsigned int v13; // [esp+20h] [ebp-20h]

  if ( a1 < (unsigned int)SendMessageW(a2, 0x1200u, 0LL, v9) )
  {
    LODWORD(v8) = 44;
    v12[0] = 4;
    memset(&v12[1], 0, v8);
    SendMessageW(a2, 0x120Bu, __PAIR64__(v12, a1), *(LPARAM *)(&v11 - 1));
    v13 = (unsigned int)a3 | v13 & 0xFFFFF9FF;
    SendMessageW(a2, 0x120Cu, __PAIR64__(v12, a1), v10);
  }
}
