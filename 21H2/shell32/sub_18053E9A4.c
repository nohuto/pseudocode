/*
 * XREFs of sub_18053E9A4 @ 0x18053E9A4
 * Callers:
 *     sub_18053EB5C @ 0x18053EB5C (sub_18053EB5C.c)
 *     sub_18053EBDC @ 0x18053EBDC (sub_18053EBDC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18053E9A4(__int64 a1, unsigned int a2, HBITMAP *a3)
{
  unsigned int v3; // ebx
  HDC CompatibleDC; // r15
  __int64 v8; // rcx
  const void *v9; // r12
  BITMAPINFO *v10; // rax
  BITMAPINFO *v11; // r14
  void *v12; // rax
  void *v13; // r13
  HBITMAP DIBSection; // rax
  HBITMAP v15; // r12

  v3 = 0;
  if ( !a1 || !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
    return (unsigned int)sub_1800B4744();
  v8 = *(unsigned int *)(a1 + 10);
  v9 = (const void *)(v8 + a1);
  if ( (unsigned int)v8 < 0xE || a2 < (unsigned int)v8 )
  {
    v3 = -2147418113;
    goto LABEL_18;
  }
  v10 = (BITMAPINFO *)CoTaskMemAlloc(v8 - 14);
  v11 = v10;
  if ( !v10 )
  {
    v3 = -2147024882;
    goto LABEL_18;
  }
  memcpy(v10, (const void *)(a1 + 14), *(unsigned int *)(a1 + 10) - 14LL);
  v12 = CoTaskMemAlloc(a2 - *(_DWORD *)(a1 + 10));
  v13 = v12;
  if ( !v12 )
  {
    v3 = -2147024882;
    goto LABEL_15;
  }
  memcpy(v12, v9, a2 - *(_DWORD *)(a1 + 10));
  DIBSection = CreateDIBSection(CompatibleDC, v11, 0, 0LL, 0LL, 0);
  v15 = DIBSection;
  if ( DIBSection )
  {
    if ( SetDIBits(CompatibleDC, DIBSection, 0, a2 - *(_DWORD *)(a1 + 10), v13, v11, 0) )
    {
      *a3 = v15;
      goto LABEL_12;
    }
    DeleteObject(v15);
  }
  v3 = sub_1800B4744();
LABEL_12:
  CoTaskMemFree(v13);
LABEL_15:
  CoTaskMemFree(v11);
LABEL_18:
  DeleteDC(CompatibleDC);
  return v3;
}
