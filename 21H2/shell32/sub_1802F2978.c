/*
 * XREFs of sub_1802F2978 @ 0x1802F2978
 * Callers:
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 *     sub_1802F2F24 @ 0x1802F2F24 (sub_1802F2F24.c)
 * Callees:
 *     sub_1802F18A8 @ 0x1802F18A8 (sub_1802F18A8.c)
 *     sub_1802F2BB0 @ 0x1802F2BB0 (sub_1802F2BB0.c)
 */

__int64 __fastcall sub_1802F2978(__int64 a1, __int64 a2, VARIANTARG *a3, VARTYPE a4)
{
  unsigned int v7; // r15d
  unsigned int v8; // eax
  unsigned int v9; // ebp
  signed int v10; // ebx
  HLOCAL v11; // rax
  void *v12; // rsi
  __int64 v13; // rbx
  int PropertyItem; // eax
  __int64 v15; // rcx

  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  v7 = a2;
  v8 = sub_1802F18A8(*(_QWORD *)(a1 + 104), a2);
  v9 = v8;
  v10 = v8 == 0 ? 0x80004005 : 0;
  if ( v8 )
  {
    v11 = LocalAlloc(0x40u, v8);
    v12 = v11;
    if ( v11 )
    {
      v13 = *(_QWORD *)(a1 + 104);
      PropertyItem = GdipGetPropertyItem(*(_QWORD *)(v13 + 8), v7, v9, v11);
      if ( PropertyItem )
        *(_DWORD *)(v13 + 16) = PropertyItem;
      else
        PropertyItem = 0;
      if ( PropertyItem )
        v10 = -2147467259;
      else
        v10 = sub_1802F2BB0(v15, v12, a3);
      LocalFree(v12);
    }
    if ( v10 >= 0 && a3->vt != a4 )
      return (unsigned int)VariantChangeType(a3, a3, 0, a4);
  }
  return (unsigned int)v10;
}
