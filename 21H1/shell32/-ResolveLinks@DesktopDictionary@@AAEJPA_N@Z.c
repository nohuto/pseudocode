/*
 * XREFs of ?ResolveLinks@DesktopDictionary@@AAEJPA_N@Z @ 0x6994E982
 * Callers:
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 * Callees:
 *     ?ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z @ 0x6994E9CC (-ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall DesktopDictionary::ResolveLinks(DesktopDictionary *this, bool *a2)
{
  unsigned int v3; // ebx
  bool *v4; // ecx
  void *v5; // eax
  int v6; // edi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  const char *v13; // [esp+4h] [ebp-8h]
  const char *v14; // [esp+4h] [ebp-8h]
  const char *v15; // [esp+4h] [ebp-8h]
  int v16; // [esp+8h] [ebp-4h]
  int v17; // [esp+8h] [ebp-4h]
  int v18; // [esp+8h] [ebp-4h]
  int v19; // [esp+8h] [ebp-4h]

  v3 = 0;
  v4 = a2;
  *a2 = 0;
  if ( !*((_DWORD *)this + 9) )
    return 0;
  while ( v3 < *((_DWORD *)this + 9) )
  {
    v5 = (void *)DesktopData::ResolveLink(*(DesktopData **)(*((_DWORD *)this + 8) + 4 * v3), this, v4);
    v6 = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        v5,
        v8,
        v12,
        v16);
      return v6;
    }
    if ( ++v3 >= *((_DWORD *)this + 9) )
      return 0;
    v4 = a2;
  }
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (void *)0x80070057,
    v8,
    v12,
    v16);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (void *)0x80070057,
    v9,
    v13,
    v17);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (void *)0x80070057,
    v10,
    v14,
    v18);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (void *)0x80070057,
    v11,
    v15,
    v19);
  return v6;
}
