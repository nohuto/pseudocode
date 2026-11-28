/*
 * XREFs of sub_180564050 @ 0x180564050
 * Callers:
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD448 @ 0x1804AD448 (sub_1804AD448.c)
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 */

void __fastcall sub_180564050(__int64 a1, const ITEMIDLIST *a2, unsigned int a3, unsigned int a4)
{
  int v8; // eax
  int v9; // r12d
  LPITEMIDLIST v10; // rbp
  int v11; // eax

  v8 = sub_180562F7C(a1, (__int64)a2, 0LL, 0LL, 0LL);
  v9 = v8;
  if ( (a3 & 1) == 0 && v8 >= 0 )
    goto LABEL_25;
  v10 = a2 ? ILCloneFirst(a2) : 0LL;
  if ( (a3 & 1) != 0 || !(*(unsigned int (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)a1 + 344LL))(a1, v10) )
  {
    if ( (a3 & 2) != 0 )
      a4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1);
    if ( (a3 & 1) == 0 )
    {
      v11 = *(_DWORD *)(a1 + 368);
      if ( (v11 & 0x200) != 0 )
      {
        a4 = *(_DWORD *)(a1 + 260);
        if ( a4 == -1 )
        {
          a4 = 0;
        }
        else if ( (*(_BYTE *)(a1 + 264) & 1) != 0 )
        {
          ++a4;
        }
      }
      else if ( (a3 & 2) != 0 )
      {
        v11 |= 0x400u;
      }
      *(_DWORD *)(a1 + 368) = v11 | 0x110000;
    }
    (*(void (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, v10, a3, a4);
    if ( (a3 & 1) == 0 )
      sub_1804AD448(*(_QWORD *)(a1 + 280));
    if ( (*(_DWORD *)(a1 + 368) & 0x200) != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 368LL))(a1, a4, 0LL);
      *(_DWORD *)(a1 + 368) &= ~0x200u;
    }
  }
  else
  {
    CoTaskMemFree(v10);
  }
  if ( v9 >= 0 )
LABEL_25:
    (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 240LL))(a1, a2);
}
