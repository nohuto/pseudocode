/*
 * XREFs of sub_18031C30C @ 0x18031C30C
 * Callers:
 *     sub_180319E30 @ 0x180319E30 (sub_180319E30.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803198D4 @ 0x1803198D4 (sub_1803198D4.c)
 *     sub_18031B940 @ 0x18031B940 (sub_18031B940.c)
 *     sub_18031C4A8 @ 0x18031C4A8 (sub_18031C4A8.c)
 *     sub_18031D5B8 @ 0x18031D5B8 (sub_18031D5B8.c)
 *     sub_18031D6CC @ 0x18031D6CC (sub_18031D6CC.c)
 */

__int64 __fastcall sub_18031C30C(__int64 a1, const ITEMIDLIST *a2, const IID *a3, void **a4)
{
  int v8; // ebx
  LPVOID v9; // rax
  LPITEMIDLIST *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  _DWORD *v14; // rdx
  __int64 v15; // r8
  __int64 *v16; // rax

  v8 = sub_18031C4A8(a1);
  if ( v8 >= 0 )
  {
    v9 = sub_1800B8AC0(0xB38uLL);
    if ( v9 )
      v10 = (LPITEMIDLIST *)sub_1803198D4((__int64)v9);
    else
      v10 = 0LL;
    if ( !v10 )
      return (unsigned int)-2147024882;
    v8 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 104), a2, v10 + 13);
    if ( v8 >= 0 )
    {
      v13 = sub_18031D6CC(a2, v11, v12);
      v14 = (_DWORD *)((v13 + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64));
      if ( v14 )
      {
        if ( *v14 == -2 )
        {
          v15 = 0LL;
          goto LABEL_13;
        }
        v16 = (__int64 *)sub_180049680(*(int **)(a1 + 96), (unsigned int)*v14);
        if ( v16 )
        {
          v15 = *v16;
LABEL_13:
          v8 = sub_18031D5B8(v10, a1, v15);
          if ( v8 >= 0 )
            v8 = QISearch(v10, &stru_1805D1170, a3, a4);
          goto LABEL_16;
        }
      }
      v8 = -2147024809;
    }
LABEL_16:
    sub_18031B940((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
