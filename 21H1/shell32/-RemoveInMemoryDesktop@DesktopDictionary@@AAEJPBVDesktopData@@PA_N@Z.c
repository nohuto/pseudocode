/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AAEJPBVDesktopData@@PA_N@Z @ 0x6994E928
 * Callers:
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QAEJPA_N@Z @ 0x699348EA (-ShouldSerialize@DesktopData@@QAEJPA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69D0C434 (-Delete@-$SimpleList@VDesktopData@@@@QAEJI@Z.c)
 */

void *__thiscall DesktopDictionary::RemoveInMemoryDesktop(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned int v4; // esi
  const struct DesktopData *v5; // ecx
  void *ShouldSerialize; // eax
  int v7; // edi
  void *v9; // eax
  void *v10; // esi
  unsigned int v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  unsigned int v13; // [esp+0h] [ebp-10h]
  unsigned int v14; // [esp+0h] [ebp-10h]
  const char *v15; // [esp+4h] [ebp-Ch]
  const char *v16; // [esp+4h] [ebp-Ch]
  const char *v17; // [esp+4h] [ebp-Ch]
  const char *v18; // [esp+4h] [ebp-Ch]
  int v19; // [esp+8h] [ebp-8h]
  int v20; // [esp+8h] [ebp-8h]
  int v21; // [esp+8h] [ebp-8h]
  int v22; // [esp+8h] [ebp-8h]
  bool v23; // [esp+Fh] [ebp-1h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    v4 = 0;
    if ( !*((_DWORD *)this + 9) )
      return 0;
    while ( 1 )
    {
      if ( v4 >= *((_DWORD *)this + 9) )
      {
        v7 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (void *)0x80070057,
          v11,
          v15,
          v19);
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (void *)0x80070057,
          v12,
          v16,
          v20);
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (void *)0x80070057,
          v13,
          v17,
          v21);
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (void *)0x80070057,
          v14,
          v18,
          v22);
        return (void *)v7;
      }
      v5 = *(const struct DesktopData **)(*((_DWORD *)this + 8) + 4 * v4);
      if ( v5 != a2 )
        break;
LABEL_7:
      if ( ++v4 >= *((_DWORD *)this + 9) )
        return 0;
    }
    ShouldSerialize = (void *)DesktopData::ShouldSerialize(v5, &v23);
    v7 = (int)ShouldSerialize;
    if ( (int)ShouldSerialize < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        ShouldSerialize,
        v11,
        v15,
        v19);
      return (void *)v7;
    }
    if ( v23 )
      goto LABEL_7;
    *a3 = 1;
    v9 = (void *)SimpleList<DesktopData>::Delete((int)this + 32, v4);
    v10 = v9;
    if ( (int)v9 >= 0 )
      continue;
    break;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    v9,
    v11,
    v15,
    v19);
  return v10;
}
