/*
 * XREFs of sub_1802E5CB0 @ 0x1802E5CB0
 * Callers:
 *     sub_1802E6024 @ 0x1802E6024 (sub_1802E6024.c)
 * Callees:
 *     sub_1802DFF94 @ 0x1802DFF94 (sub_1802DFF94.c)
 *     sub_1802DFFC4 @ 0x1802DFFC4 (sub_1802DFFC4.c)
 *     sub_1802EC194 @ 0x1802EC194 (sub_1802EC194.c)
 */

__int64 __fastcall sub_1802E5CB0(HWND hDlg, __int64 a2)
{
  unsigned int v2; // edi
  void *Image; // rsi
  int *v6; // r14
  UINT DpiForSystem; // eax
  int v8; // edx
  int v9; // esi
  int v10; // eax
  int v11; // edx
  int v12; // ecx

  v2 = 0;
  Image = (void *)BrandingLoadImage(L"Basebrd", 121LL, 0LL, 0LL, 0, 0);
  if ( Image )
  {
    sub_1802DFF94(a2);
    v6 = (int *)(a2 + 40);
    *(_QWORD *)(a2 + 32) = Image;
    sub_1802DFFC4(Image, (_DWORD *)(a2 + 40));
    DpiForSystem = GetDpiForSystem();
    v8 = *(_DWORD *)(a2 + 24);
    v9 = DpiForSystem;
    if ( DpiForSystem == v8 || !DpiForSystem )
    {
      *(_QWORD *)(a2 + 48) = *(_QWORD *)v6;
    }
    else
    {
      v10 = MulDiv(*v6, v8, DpiForSystem);
      v11 = *(_DWORD *)(a2 + 24);
      v12 = *(_DWORD *)(a2 + 44);
      *(_DWORD *)(a2 + 48) = v10;
      *(_DWORD *)(a2 + 52) = MulDiv(v12, v11, v9);
    }
    sub_1802EC194(hDlg);
  }
  LOBYTE(v2) = *(_QWORD *)(a2 + 32) != 0LL;
  return v2;
}
