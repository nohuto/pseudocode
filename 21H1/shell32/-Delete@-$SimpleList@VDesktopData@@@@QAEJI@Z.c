/*
 * XREFs of ?Delete@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69D0C434
 * Callers:
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z @ 0x6994E928 (-RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_GDesktopData@@QAEPAXI@Z @ 0x69C01407 (--_GDesktopData@@QAEPAXI@Z.c)
 */

int __thiscall SimpleList<DesktopData>::Delete(int *this, unsigned int a2)
{
  unsigned int v3; // eax
  int v5; // edx
  DesktopData *v6; // ecx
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
    v6 = *(DesktopData **)(*this + 4 * a2);
    if ( v6 )
    {
      DesktopData::`scalar deleting destructor'(v6, *(_DWORD *)(*this + 4 * a2));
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
