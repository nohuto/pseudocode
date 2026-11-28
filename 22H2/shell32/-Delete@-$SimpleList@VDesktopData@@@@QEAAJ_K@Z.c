/*
 * XREFs of ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1805A5134
 * Callers:
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x1800585EC (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x18044C2E4 (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Delete(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v6; // rdx
  DesktopData *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1[1];
  if ( a2 < v2 )
  {
    v6 = *a1;
    v7 = *(DesktopData **)(*a1 + 8 * a2);
    if ( v7 )
    {
      DesktopData::`scalar deleting destructor'(v7);
      v6 = *a1;
      v2 = a1[1];
    }
    *(_QWORD *)(v6 + 8 * a2) = *(_QWORD *)(v6 + 8 * v2 - 8);
    *(_QWORD *)(*a1 + 8 * a1[1]-- - 8) = 0LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
