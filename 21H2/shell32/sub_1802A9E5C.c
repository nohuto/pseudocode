/*
 * XREFs of sub_1802A9E5C @ 0x1802A9E5C
 * Callers:
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802A99F4 @ 0x1802A99F4 (sub_1802A99F4.c)
 *     sub_1802A9E30 @ 0x1802A9E30 (sub_1802A9E30.c)
 */

LPITEMIDLIST __fastcall sub_1802A9E5C(HWND *a1)
{
  LPITEMIDLIST v2; // rdi
  HRESULT v3; // esi
  _QWORD *v4; // rax
  LPARAM v5; // rbx

  v2 = 0LL;
  v3 = OleInitialize(0LL);
  v4 = sub_1800B8AC0(0x80uLL);
  v5 = (LPARAM)v4;
  if ( v4 )
  {
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[11] = 0LL;
    *v4 = off_1805D9EE0;
    v4[1] = off_1805D9FB0;
    v4[2] = off_1805D9F08;
    *((_DWORD *)v4 + 6) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v2 = sub_1802A99F4(v5, a1);
    sub_1802A9E30(v5);
  }
  if ( v3 >= 0 )
    OleUninitialize();
  return v2;
}
