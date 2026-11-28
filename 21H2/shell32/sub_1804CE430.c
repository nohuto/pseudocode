/*
 * XREFs of sub_1804CE430 @ 0x1804CE430
 * Callers:
 *     sub_1804CCD20 @ 0x1804CCD20 (sub_1804CCD20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180542A44 @ 0x180542A44 (sub_180542A44.c)
 */

__int64 __fastcall sub_1804CE430(__int64 a1, HGDIOBJ *a2, _QWORD *a3, unsigned int a4)
{
  int v8; // ebx
  UINT v9; // edx
  const BYTE *v10; // rcx
  IStream *v11; // rax
  int v12; // ecx
  int v13; // r9d
  IStream *v14; // r15
  unsigned int v15; // ebp
  UINT v16; // edx
  const BYTE *v17; // rcx
  IStream *v18; // rax
  int v19; // ecx
  int v20; // r9d
  IStream *v21; // rdi

  if ( !a2 && !a3 )
    return (unsigned int)-2147024809;
  v8 = 0;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *(_WORD *)(a1 + 80) == 65 )
    {
      v9 = *(_DWORD *)(a1 + 88);
      v10 = *(const BYTE **)(a1 + 96);
    }
    else
    {
      if ( *(_WORD *)(a1 + 56) != 65 )
        return (unsigned int)-2147024882;
      v9 = *(_DWORD *)(a1 + 64);
      v10 = *(const BYTE **)(a1 + 72);
    }
    v11 = SHCreateMemStream(v10, v9);
    v14 = v11;
    if ( !v11 )
      return (unsigned int)-2147024882;
    v8 = sub_180542A44(v12, (_DWORD)v11, (unsigned __int16)a4, v13, (__int64)a2);
    ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  if ( !a3 )
    return (unsigned int)v8;
  *a3 = 0LL;
  v15 = HIWORD(a4);
  if ( (_WORD)v15 == 16 && *(_WORD *)(a1 + 56) == 65 )
  {
    v16 = *(_DWORD *)(a1 + 64);
    v17 = *(const BYTE **)(a1 + 72);
    goto LABEL_17;
  }
  if ( *(_WORD *)(a1 + 80) != 65 )
    return (unsigned int)-2147024882;
  v16 = *(_DWORD *)(a1 + 88);
  v17 = *(const BYTE **)(a1 + 96);
LABEL_17:
  v18 = SHCreateMemStream(v17, v16);
  v21 = v18;
  if ( !v18 )
    return (unsigned int)-2147024882;
  v8 = sub_180542A44(v19, (_DWORD)v18, v15, v20, (__int64)a3);
  if ( v8 < 0 && a2 )
    DeleteObject(*a2);
  ((void (__fastcall *)(IStream *))v21->lpVtbl->Release)(v21);
  return (unsigned int)v8;
}
