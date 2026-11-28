/*
 * XREFs of sub_1802AA234 @ 0x1802AA234
 * Callers:
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     sub_1802AAF14 @ 0x1802AAF14 (sub_1802AAF14.c)
 */

void __fastcall sub_1802AA234(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v4; // rax
  __int64 v5; // r8
  int v6; // edi
  ITEMIDLIST *v7; // rbp
  IShellFolder *v8; // rcx
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(_BYTE *)(a2 + 24) & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)sub_1802AAF14(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 72));
    v6 = 0;
    v7 = (ITEMIDLIST *)v4;
    if ( v4 )
    {
      v8 = *(IShellFolder **)(a1 + 96);
      if ( v8 )
      {
        v9 = *(_DWORD *)(a2 + 24);
        if ( (v9 & 0x22) != 0 )
        {
          v10 = SHMapPIDLToSystemImageListIndex(v8, v4, piIndexSel);
          v9 = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(a2 + 60) = v10;
          *(_DWORD *)(a2 + 64) = piIndexSel[0];
        }
        if ( (v9 & 0x40) != 0 )
        {
          v11 = sub_18008A1F8(*(IShellFolder **)(a1 + 96), v7, v5, 0x80000000);
          v9 = *(_DWORD *)(a2 + 24);
          LOBYTE(v6) = v11 != 0;
          *(_DWORD *)(a2 + 68) = v6;
        }
        if ( (v9 & 1) != 0 )
          SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)v7, 1LL, *(_WORD **)(a2 + 48), *(_DWORD *)(a2 + 56));
      }
    }
  }
}
