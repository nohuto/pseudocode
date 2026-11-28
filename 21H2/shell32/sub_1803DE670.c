/*
 * XREFs of sub_1803DE670 @ 0x1803DE670
 * Callers:
 *     sub_1803E1AA0 @ 0x1803E1AA0 (sub_1803E1AA0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180321F30 @ 0x180321F30 (sub_180321F30.c)
 */

__int64 __fastcall sub_1803DE670(IID *riid, void **ppv)
{
  void *v4; // rdi
  HRESULT v5; // ebx
  LPVOID v6; // rax

  *ppv = 0LL;
  v4 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x20uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &off_1805E45E8;
    *((_QWORD *)v6 + 2) = off_1805E4628;
    v4 = v6;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v5 = QISearch(v4, &stru_1805D21B0, riid, ppv);
    sub_180321F30((volatile signed __int32 *)v4);
  }
  return (unsigned int)v5;
}
