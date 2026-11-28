/*
 * XREFs of sub_1800D3C50 @ 0x1800D3C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D3DC0 @ 0x1800D3DC0 (sub_1800D3DC0.c)
 *     sub_1800D3E10 @ 0x1800D3E10 (sub_1800D3E10.c)
 *     sub_1800D3E7C @ 0x1800D3E7C (sub_1800D3E7C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D3C50(__int64 a1, void **a2)
{
  unsigned int v4; // eax
  _DWORD *v5; // r8
  HRESULT v6; // ebx
  __int64 v7; // rax
  IStream *v8; // r14
  LPVOID v9; // rax
  void *v10; // rdi
  BYTE *pInit; // [rsp+48h] [rbp+10h]

  *a2 = 0LL;
  v4 = 0;
  v5 = &unk_180630DF0;
  do
  {
    if ( *v5 == *(_DWORD *)(a1 + 20) )
      break;
    ++v4;
    v5 += 3;
  }
  while ( v4 < 0x15 );
  v6 = sub_1800D3E7C(hInstance);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&pInit[2 * v7] );
    v8 = SHCreateMemStream(pInit, 2 * (int)v7 + 2);
    if ( v8 )
    {
      v9 = sub_1800B8AC0(0x20uLL);
      if ( v9 )
        v10 = (void *)sub_1800D3DC0(v9, *(unsigned int *)(a1 + 20), v8);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v6 = QISearch(v10, &stru_1805C14D8, &iid, a2);
        sub_1800D3E10(v10);
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
    }
    else
    {
      v6 = -2147024882;
    }
    LocalFree(pInit);
  }
  return (unsigned int)v6;
}
