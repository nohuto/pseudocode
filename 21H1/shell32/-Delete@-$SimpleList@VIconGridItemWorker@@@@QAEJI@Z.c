/*
 * XREFs of ?Delete@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69D0CB2E
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z @ 0x69D0CB9B (-DeleteIcon@WorkspaceData@@QAEJPBUIconGridItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_GIconGridItemWorker@@QAEPAXI@Z @ 0x699732EC (--_GIconGridItemWorker@@QAEPAXI@Z.c)
 */

int __thiscall SimpleList<IconGridItemWorker>::Delete(int *this, unsigned int a2)
{
  unsigned int v3; // eax
  int v5; // edx
  IconGridItemWorker *v6; // ecx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-8h]
  int v11; // [esp+8h] [ebp-4h]
  int v12; // [esp+8h] [ebp-4h]

  v3 = this[1];
  if ( a2 < v3 )
  {
    v5 = *this;
    v6 = *(IconGridItemWorker **)(*this + 4 * a2);
    if ( v6 )
    {
      IconGridItemWorker::`scalar deleting destructor'(v6, *(_DWORD *)(*this + 4 * a2));
      v5 = *this;
      v3 = this[1];
    }
    *(_DWORD *)(v5 + 4 * a2) = *(_DWORD *)(v5 + 4 * v3 - 4);
    *(_DWORD *)(*this + 4 * this[1]-- - 4) = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v7,
      v9,
      v11);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (void *)0x80070057,
      v8,
      v10,
      v12);
    return -2147024809;
  }
}
