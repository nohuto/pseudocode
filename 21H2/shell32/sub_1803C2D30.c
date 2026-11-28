/*
 * XREFs of sub_1803C2D30 @ 0x1803C2D30
 * Callers:
 *     sub_1803C2910 @ 0x1803C2910 (sub_1803C2910.c)
 *     sub_1803C4360 @ 0x1803C4360 (sub_1803C4360.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C1CA8 @ 0x1803C1CA8 (sub_1803C1CA8.c)
 */

__int64 __fastcall sub_1803C2D30(__int64 a1, int a2, int *a3, __int64 a4, __int64 a5, int a6, IID *riid, void **ppv)
{
  HRESULT v12; // ebx
  __int64 v13; // rax
  HRESULT v14; // eax
  _QWORD *v15; // rdi

  v12 = -2147467259;
  *ppv = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v13 = sub_180040E20(*(_QWORD *)(a1 + 56), *a3);
  if ( v13 && (*(_BYTE *)(v13 + 16) & 1) != 0 && *(_DWORD *)(v13 + 64) == a3[1] )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v14 = sub_1803C1CA8(a1, a3, a4, a5, riid, ppv);
LABEL_12:
        v12 = v14;
      }
    }
    else
    {
      v15 = (_QWORD *)(v13 + 24);
      if ( *(_QWORD *)(v13 + 24) )
        goto LABEL_11;
      if ( a6 )
        v12 = PSCreateMemoryPropertyStore(&stru_18061F1D8, (void **)(v13 + 24));
      if ( v12 >= 0 )
      {
LABEL_11:
        v14 = (**(__int64 (__fastcall ***)(_QWORD, IID *, void **))*v15)(*v15, riid, ppv);
        goto LABEL_12;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v12;
}
