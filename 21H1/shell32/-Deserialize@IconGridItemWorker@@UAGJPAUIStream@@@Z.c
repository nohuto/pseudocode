/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UAGJPAUIStream@@@Z @ 0x6994CBA0
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z @ 0x6994CAE0 (-ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z @ 0x699534A0 (-StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FillItemFromIndex@IconNameTable@@QBEJFAAUIconGridItem@@@Z @ 0x699A7AE8 (-FillItemFromIndex@IconNameTable@@QBEJFAAUIconGridItem@@@Z.c)
 */

void *__stdcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  void *v2; // eax
  void *String; // esi
  void *v5; // eax
  void *v6; // eax
  struct IStream *v7; // [esp+0h] [ebp-28h]
  char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  _DWORD *v10; // [esp+Ch] [ebp-1Ch]
  _BYTE v11[4]; // [esp+18h] [ebp-10h] BYREF
  _BYTE v12[4]; // [esp+1Ch] [ebp-Ch] BYREF
  __int16 v13[2]; // [esp+20h] [ebp-8h] BYREF

  *((_DWORD *)this + 4) = 0;
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, char *, int, _BYTE *))a2->Read)(
                 a2->Read,
                 a2,
                 (char *)this + 8,
                 8,
                 v12);
  String = v2;
  if ( (int)v2 >= 0 )
    String = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v2,
      (unsigned int)v7,
      v8,
      v9);
  if ( (int)String < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      String,
      (unsigned int)v7,
      v8,
      v9);
    return String;
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 7) + 16) )
  {
    v13[0] = -1;
    v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, __int16 *, int, _BYTE *))a2->Read)(
                   a2->Read,
                   a2,
                   v13,
                   2,
                   v11);
    String = v5;
    if ( (int)v5 >= 0 )
      String = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v5,
        (unsigned int)v7,
        v8,
        v9);
    if ( (int)String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        String,
        (unsigned int)v7,
        v8,
        v9);
      return String;
    }
    v6 = (void *)IconNameTable::FillItemFromIndex(
                   (IconNameTable *)(*((_DWORD *)this + 7) + 8),
                   v13[0],
                   (IconGridItemWorker *)((char *)this + 8));
    String = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        v6,
        (unsigned int)v7,
        v8,
        v9);
      return String;
    }
  }
  else
  {
    v10 = (_DWORD *)((char *)this + 20);
    String = (void *)StreamHelper_ReadString(v7, (unsigned __int16 **)v8);
    if ( *((_DWORD *)this + 5) )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v10);
    *v10 = 0;
    if ( (int)String < 0 )
      goto LABEL_5;
  }
  return 0;
}
