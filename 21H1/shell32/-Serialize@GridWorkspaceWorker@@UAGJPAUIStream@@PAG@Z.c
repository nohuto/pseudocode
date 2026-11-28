/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z @ 0x6994F900
 * Callers:
 *     ?Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z @ 0x6992F1C0 (-Serialize@WorkspaceData@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YGJUtagPOINT@@PAGPAUIStream@@PBG3@Z @ 0x6992F308 (--$StreamHelper_Write@UtagPOINT@@@@YGJUtagPOINT@@PAGPAUIStream@@PBG3@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6994FDFE (-ToString@GridWorkspaceWorker@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v3; // ecx
  int v4; // esi
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  void (__stdcall *v10)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  void *v11; // [esp+Ch] [ebp-14h] BYREF
  _BYTE v12[4]; // [esp+10h] [ebp-10h] BYREF
  unsigned int v13; // [esp+14h] [ebp-Ch] BYREF
  void *v14; // [esp+18h] [ebp-8h] BYREF

  v13 = (unsigned int)a3;
  v11 = a2;
  GridWorkspaceWorker::ToString(&v14);
  if ( v14 )
  {
    v5 = (void *)StreamHelper_Write<tagPOINT>(v13, (int)a2, v3, (int)v14, *((_DWORD *)this + 2), *((_DWORD *)this + 3));
    v4 = (int)v5;
    if ( (int)v5 >= 0 )
    {
      v13 = *((_DWORD *)this + 6);
      if ( v11
        && (v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, _BYTE *))(*(_DWORD *)v11 + 16))(
                           *(_DWORD *)(*(_DWORD *)v11 + 16),
                           v11,
                           &v13,
                           4,
                           v12),
            v4 = (int)v6,
            (int)v6 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          v6,
          v8,
          v9,
          (int)v10);
      }
      else
      {
        v4 = 0;
      }
      if ( v4 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (void *)v4,
          v8,
          v9,
          (int)v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        v5,
        v8,
        v9,
        (int)v10);
    }
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (void *)0x8007000E,
      v8,
      v9,
      (int)v10);
  }
  if ( v14 )
  {
    v11 = v14;
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v4;
}
