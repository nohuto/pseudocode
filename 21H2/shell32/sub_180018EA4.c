/*
 * XREFs of sub_180018EA4 @ 0x180018EA4
 * Callers:
 *     sub_180018D30 @ 0x180018D30 (sub_180018D30.c)
 * Callees:
 *     sub_180018FA0 @ 0x180018FA0 (sub_180018FA0.c)
 *     sub_180018FD4 @ 0x180018FD4 (sub_180018FD4.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180018EA4(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4, void **ppv)
{
  HRESULT v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_1800B8AC0(0x48uLL);
  v11 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 36) = 0;
    *(_QWORD *)v9 = &off_1805B1220;
    *(_DWORD *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 32) = 1;
    *(_QWORD *)(v9 + 48) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = sub_180049F60(4LL, v10);
    *(_QWORD *)(v11 + 48) = v12;
    if ( v12 )
    {
      v8 = sub_180018FD4((LPVOID)v11);
      if ( v8 >= 0 )
      {
        IUnknown_Set((IUnknown **)(v11 + 24), a3);
        *(_QWORD *)(v11 + 16) = a1;
        *(_QWORD *)(v11 + 64) = a2;
        v8 = QISearch((void *)v11, &stru_1805B1200, &stru_180618880, ppv);
      }
    }
    sub_180018FA0((LPVOID)v11);
  }
  return (unsigned int)v8;
}
