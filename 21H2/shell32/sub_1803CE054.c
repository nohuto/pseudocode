/*
 * XREFs of sub_1803CE054 @ 0x1803CE054
 * Callers:
 *     sub_1803CDA18 @ 0x1803CDA18 (sub_1803CDA18.c)
 *     sub_1803CDC70 @ 0x1803CDC70 (sub_1803CDC70.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803CE054(__int64 a1)
{
  UINT_PTR v1; // rdx
  _DWORD *v3; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v3 = *(_DWORD **)(a1 + 16);
    if ( v3 )
    {
      if ( !*v3 )
      {
        KillTimer(*(HWND *)(a1 + 32), v1);
        *(_QWORD *)(a1 + 24) = 0LL;
      }
    }
  }
}
