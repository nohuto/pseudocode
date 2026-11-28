/*
 * XREFs of sub_18054E9A0 @ 0x18054E9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054DE54 @ 0x18054DE54 (sub_18054DE54.c)
 *     sub_18054E6B0 @ 0x18054E6B0 (sub_18054E6B0.c)
 */

__int64 __fastcall sub_18054E9A0(__int64 a1, void **a2)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  LPVOID v7; // rax
  void *v8; // rdi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = -2147467259;
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v7 = sub_180114470(0x20uLL);
    if ( v7 )
      v8 = (void *)sub_18054DE54((__int64)v7, a1);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_1805D3560, &iid, a2);
      sub_18054E6B0((volatile signed __int32 *)v8);
    }
  }
  return (unsigned int)v5;
}
