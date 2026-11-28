/*
 * XREFs of ?Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z @ 0x69950860
 * Callers:
 *     ?WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699507D8 (-WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YGJUtagPOINTF@@PAGPAUIStream@@PBG3@Z @ 0x69933ECD (--$StreamHelper_Write@UtagPOINTF@@@@YGJUtagPOINTF@@PAGPAUIStream@@PBG3@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?ToEncodedString@IconGridItemWorker@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x699509ED (-ToEncodedString@IconGridItemWorker@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z @ 0x699A7B7A (-FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z.c)
 */

char *__userpurge IconGridItemWorker::Serialize@<eax>(
        unsigned int a1@<esi>,
        IconGridItemWorker *this,
        struct IStream *a3,
        unsigned __int16 *a4)
{
  int v4; // ecx
  int Index; // eax
  char *v7; // eax
  char *v8; // esi
  unsigned int v9; // edi
  int v10; // esi
  int *v11; // eax
  void *v12; // edi
  void *v13; // eax
  unsigned int v14; // [esp-Ch] [ebp-228h]
  int v15; // [esp-8h] [ebp-224h]
  int v16; // [esp-4h] [ebp-220h]
  unsigned int v17; // [esp-4h] [ebp-220h]
  const char *v18; // [esp+0h] [ebp-21Ch]
  void *v19; // [esp+4h] [ebp-218h] BYREF
  unsigned __int16 *v20; // [esp+8h] [ebp-214h] BYREF
  unsigned __int16 *v21; // [esp+Ch] [ebp-210h] BYREF
  int v22; // [esp+10h] [ebp-20Ch] BYREF
  unsigned int v23; // [esp+14h] [ebp-208h] BYREF
  unsigned __int16 v24[256]; // [esp+18h] [ebp-204h] BYREF

  v19 = a3;
  v23 = (unsigned int)this;
  v16 = *((_DWORD *)this + 6);
  v15 = *((_DWORD *)this + 5);
  v4 = *((_DWORD *)this + 7) + 8;
  v21 = a4;
  Index = (unsigned __int16)IconNameTable::FindIndex(v4, v15, v16);
  v22 = Index;
  if ( (_WORD)Index == 0xFFFF )
    return (char *)-2147024809;
  v17 = a1;
  v20 = (unsigned __int16 *)(__int16)Index;
  v7 = (char *)StringCchPrintfW((va_list)this, v24, 256, L"        Icon: Lookup index: %d -> %s", (__int16)Index, L"%s");
  v8 = v7 + 2147024774 != 0 ? v7 : 0;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v7 + 2147024774 != 0 ? v7 : 0,
      v17,
      v18,
      (int)v19);
    return v8;
  }
  v9 = *((_DWORD *)this + 2);
  v10 = *(_DWORD *)(v23 + 12);
  v11 = (int *)IconGridItemWorker::ToEncodedString(&v20, v20);
  v14 = v9;
  v12 = v19;
  v8 = (char *)StreamHelper_Write<tagPOINTF>((int)v21, (int)v19, v24, *v11, v14, v10);
  if ( v20 )
  {
    v21 = v20;
    v19 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v21);
  }
  if ( (int)v8 < 0 )
    goto LABEL_13;
  LOWORD(v23) = v22;
  if ( v12
    && (v13 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, int *))(*(_DWORD *)v12 + 16))(
                        *(_DWORD *)(*(_DWORD *)v12 + 16),
                        v12,
                        &v23,
                        2,
                        &v22),
        v8 = (char *)v13,
        (int)v13 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v13,
      v17,
      v18,
      (int)v19);
  }
  else
  {
    v8 = 0;
  }
  if ( (int)v8 < 0 )
  {
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v8,
      v17,
      v18,
      (int)v19);
    return v8;
  }
  return 0;
}
