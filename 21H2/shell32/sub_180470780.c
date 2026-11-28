/*
 * XREFs of sub_180470780 @ 0x180470780
 * Callers:
 *     sub_180470424 @ 0x180470424 (sub_180470424.c)
 *     sub_180470680 @ 0x180470680 (sub_180470680.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180471EC4 @ 0x180471EC4 (sub_180471EC4.c)
 *     sub_180473778 @ 0x180473778 (sub_180473778.c)
 */

__int64 __fastcall sub_180470780(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  sub_180473778(a1, 0LL);
  ConnectToConnectionPoint(
    (IUnknown *)(a1 + 8),
    &stru_180626A68,
    0,
    *(IUnknown **)(a1 + 1872),
    (DWORD *)(a1 + 1860),
    0LL);
  sub_180471EC4(a1);
  v2 = *(_QWORD *)(a1 + 1896);
  if ( v2 && *(_DWORD *)(a1 + 92) )
    SHCORE_140(v2, &CLSID_IFolderView, 0LL, a1 + 92);
  sub_180034C40((__int64 *)(a1 + 1896));
  v3 = *(void **)(a1 + 1904);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 1904) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 1888));
  *(_QWORD *)(a1 + 1888) = 0LL;
  return 0LL;
}
