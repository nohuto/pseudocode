/*
 * XREFs of ?Deserialize@GridWorkspaceWorker@@UAGJPAUIStream@@@Z @ 0x699535F0
 * Callers:
 *     ?Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z @ 0x699530E0 (-Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall GridWorkspaceWorker::Deserialize(GridWorkspaceWorker *this, struct IStream *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-18h]
  const char *v7; // [esp+4h] [ebp-14h]
  int v8; // [esp+8h] [ebp-10h]
  _BYTE v9[4]; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v10[4]; // [esp+10h] [ebp-8h] BYREF

  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, char *, int, _BYTE *))a2->Read)(
                 a2->Read,
                 a2,
                 (char *)this + 8,
                 8,
                 v10);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v2,
      v6,
      v7,
      v8);
  else
    v3 = 0;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  else
  {
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, char *, int, _BYTE *))a2->Read)(
                   a2->Read,
                   a2,
                   (char *)this + 24,
                   4,
                   v9);
    v3 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v4,
        v6,
        v7,
        v8);
    else
      v3 = 0;
    if ( (int)v3 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  return v3;
}
