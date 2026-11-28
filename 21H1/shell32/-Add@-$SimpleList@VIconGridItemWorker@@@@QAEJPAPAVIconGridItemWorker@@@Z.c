/*
 * XREFs of ?Add@?$SimpleList@VIconGridItemWorker@@@@QAEJPAPAVIconGridItemWorker@@@Z @ 0x69950664
 * Callers:
 *     ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3 (-AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567 (-AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall SimpleList<IconGridItemWorker>::Add(int this, _DWORD *a2)
{
  _DWORD *v3; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  LPVOID v8; // eax
  SIZE_T v9; // [esp-4h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]

  v3 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[5] = 0;
    v3[6] = 0;
    *v3 = &IconGridItemWorker::`vftable';
  }
  else
  {
    v3 = 0;
  }
  *a2 = v3;
  if ( !v3 )
    goto LABEL_5;
  v5 = *(_DWORD *)(this + 4);
  v6 = *(_DWORD *)(this + 8);
  if ( v5 == v6 )
  {
    v7 = v6 + 1;
    *(_DWORD *)(this + 8) = v7;
    LODWORD(v9) = 4 * v7;
    v8 = CoTaskMemRealloc(*(LPVOID *)this, v9);
    *(_DWORD *)this = v8;
    if ( !v8 )
    {
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x8007000E,
        HIDWORD(v9),
        v10,
        v11);
      return -2147024882;
    }
    v5 = *(_DWORD *)(this + 4);
    v3 = (_DWORD *)*a2;
  }
  *(_DWORD *)(*(_DWORD *)this + 4 * v5) = v3;
  ++*(_DWORD *)(this + 4);
  return 0;
}
