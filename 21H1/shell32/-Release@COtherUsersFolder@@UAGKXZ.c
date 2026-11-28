/*
 * XREFs of ?Release@COtherUsersFolder@@UAGKXZ @ 0x6995FAE0
 * Callers:
 *     _COtherUsersFolder_CreateInstance@12 @ 0x6995FA80 (_COtherUsersFolder_CreateInstance@12.c)
 *     ?Release@COtherUsersFolder@@W7AGKXZ @ 0x699AE730 (-Release@COtherUsersFolder@@W7AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WBA@AGKXZ @ 0x699AE740 (-Release@COtherUsersFolder@@WBA@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WBE@AGKXZ @ 0x699AE750 (-Release@COtherUsersFolder@@WBE@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WBI@AGKXZ @ 0x699AE760 (-Release@COtherUsersFolder@@WBI@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WBM@AGKXZ @ 0x699AE770 (-Release@COtherUsersFolder@@WBM@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WCA@AGKXZ @ 0x699AE780 (-Release@COtherUsersFolder@@WCA@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WCE@AGKXZ @ 0x699AE790 (-Release@COtherUsersFolder@@WCE@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WCI@AGKXZ @ 0x699AE7A0 (-Release@COtherUsersFolder@@WCI@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WDI@AGKXZ @ 0x699AE7B0 (-Release@COtherUsersFolder@@WDI@AGKXZ.c)
 *     ?Release@COtherUsersFolder@@WM@AGKXZ @ 0x699AE7C0 (-Release@COtherUsersFolder@@WM@AGKXZ.c)
 *     ??1COtherUserEnumerator@@MAE@XZ @ 0x69B6838D (--1COtherUserEnumerator@@MAE@XZ.c)
 * Callees:
 *     ??1COtherUsersFolder@@EAE@XZ @ 0x6995FB80 (--1COtherUsersFolder@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall COtherUsersFolder::Release(COtherUsersFolder *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    COtherUsersFolder::~COtherUsersFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v1;
}
