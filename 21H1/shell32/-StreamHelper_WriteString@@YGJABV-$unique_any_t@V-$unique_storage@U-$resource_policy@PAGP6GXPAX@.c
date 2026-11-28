/*
 * XREFs of ?StreamHelper_WriteString@@YGJABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PAGPAUIStream@@PBG@Z @ 0x6992F119
 * Callers:
 *     ?WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6996205B (-WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D (--$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall StreamHelper_WriteString(__int16 **a1, int a2, void *a3, unsigned __int16 *a4)
{
  __int16 *v5; // edx
  void *v6; // eax
  int v7; // esi
  char *v8; // eax
  _WORD *v10; // ecx
  __int16 v11; // ax
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-20h]
  unsigned int v14; // [esp+0h] [ebp-20h]
  const char *v15; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-1Ch]
  int v17; // [esp+8h] [ebp-18h]
  unsigned int v19; // [esp+10h] [ebp-10h] BYREF
  int v20; // [esp+14h] [ebp-Ch]
  _BYTE v21[4]; // [esp+18h] [ebp-8h] BYREF

  if ( !a3 )
    goto LABEL_4;
  v5 = *a1;
  if ( *a1 )
  {
    v20 = 0;
    v10 = v5 + 1;
    do
      v11 = *v5++;
    while ( v11 != (_WORD)v20 );
    v20 = v5 - v10 + 1;
    v6 = (void *)StreamHelper_Write<unsigned int>(v20, 0, a3, 0, v10);
    v7 = (int)v6;
    if ( (int)v6 >= 0 )
    {
      v12 = (void *)ULongLongToULong(2LL * (unsigned int)v20, &v19);
      v7 = (int)v12;
      if ( (int)v12 < 0
        || (v12 = (void *)(*(int (__thiscall **)(_DWORD, void *, __int16 *, unsigned int, _BYTE *))(*(_DWORD *)a3 + 16))(
                            *(_DWORD *)(*(_DWORD *)a3 + 16),
                            a3,
                            *a1,
                            v19,
                            v21),
            v7 = (int)v12,
            (int)v12 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          v12,
          v13,
          v15,
          v17);
        return v7;
      }
      goto LABEL_4;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v6,
      v13,
      v15,
      v17);
    return v7;
  }
  v6 = (void *)StreamHelper_Write<unsigned int>(0, 0, a3, 0, a1);
  v7 = (int)v6;
  if ( (int)v6 < 0 )
    goto LABEL_15;
LABEL_4:
  if ( !a2 )
    return 0;
  if ( !a4 )
    return 0;
  v8 = (char *)StringCchCatW(a4, v13, (const unsigned __int16 *)v15);
  v7 = v8 + 2147024774 != 0 ? (unsigned int)v8 : 0;
  if ( v7 >= 0 )
  {
    v8 = (char *)StringCchCatW(L"\r\n", v14, v16);
    v7 = v8 + 2147024774 != 0 ? (unsigned int)v8 : 0;
    if ( v7 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    v8 + 2147024774 != 0 ? v8 : 0,
    v14,
    (const char *)v16,
    v17);
  return v7;
}
