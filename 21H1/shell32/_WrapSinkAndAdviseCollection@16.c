/*
 * XREFs of _WrapSinkAndAdviseCollection@16 @ 0x6994B6D8
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C04111 (-_CreateCollection@CViewGroup@@AAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCollectionSink@@UAGKXZ @ 0x6994B740 (-Release@CCollectionSink@@UAGKXZ.c)
 *     ??0CCollectionSink@@QAE@PAUICollectionEventSink@@PAUHWND__@@@Z @ 0x6994B767 (--0CCollectionSink@@QAE@PAUICollectionEventSink@@PAUHWND__@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall WrapSinkAndAdviseCollection(int a1, struct ICollectionEventSink *a2, HWND a3, _DWORD *a4)
{
  CCollectionSink *v4; // edi
  int v5; // esi
  CCollectionSink *v6; // eax

  v4 = 0;
  v5 = -2147024882;
  *a4 = 0;
  v6 = (CCollectionSink *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = CCollectionSink::CCollectionSink(v6, a2, a3);
  if ( v4 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, CCollectionSink *, _DWORD *))(*(_DWORD *)a1 + 56))(
           *(_DWORD *)(*(_DWORD *)a1 + 56),
           a1,
           v4,
           a4);
    CCollectionSink::Release(v4);
  }
  return v5;
}
