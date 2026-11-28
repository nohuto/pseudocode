/*
 * XREFs of ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x180058B68
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x18001B024 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800588F8 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SimpleList<IconGridItemWorker>::Add(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  char *v6; // rcx
  char *v7; // rdx
  void *v8; // rcx
  void *v9; // rdx
  LPVOID v10; // rax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    v4[4] = 0LL;
    *((_DWORD *)v4 + 10) = 0;
    *v4 = &IconGridItemWorker::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = v5;
  if ( v5 )
  {
    v6 = (char *)a1[1];
    v7 = (char *)a1[2];
    if ( v6 != v7 )
    {
LABEL_7:
      *((_QWORD *)*a1 + (_QWORD)v6) = v5;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v8 = *a1;
    v9 = v7 + 1;
    a1[2] = v9;
    v10 = CoTaskMemRealloc(v8, 8LL * (_QWORD)v9);
    *a1 = v10;
    if ( v10 )
    {
      v6 = (char *)a1[1];
      v5 = (_QWORD *)*a2;
      goto LABEL_7;
    }
    v12 = 46LL;
  }
  else
  {
    v12 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x8007000ELL,
    v13);
  return 2147942414LL;
}
