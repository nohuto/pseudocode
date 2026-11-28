/*
 * XREFs of ?StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z @ 0x699534A0
 * Callers:
 *     ?Deserialize@IconGridItemWorker@@UAGJPAUIStream@@@Z @ 0x6994CBA0 (-Deserialize@IconGridItemWorker@@UAGJPAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 *     ?ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z @ 0x6995367A (-ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall StreamHelper_ReadString(void *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // esi
  int v7; // edi
  void *v8; // eax
  unsigned int *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  unsigned int v13; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v14; // [esp+14h] [ebp-28h] BYREF
  void *v15; // [esp+18h] [ebp-24h] BYREF
  unsigned int *v16; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int v17; // [esp+20h] [ebp-1Ch] BYREF
  char v18[4]; // [esp+24h] [ebp-18h] BYREF
  unsigned int v19; // [esp+28h] [ebp-14h]
  int v20; // [esp+38h] [ebp-4h]

  v16 = a2;
  v15 = a1;
  v2 = 0;
  *a2 = 0;
  v3 = (void *)StreamHelper_Read<unsigned int>((unsigned int)&v17, a1);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v3,
      v10,
      v11,
      v12);
    return v4;
  }
  if ( !v17 )
    return 0;
  v20 = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v14,
    0,
    v17);
  v6 = v14;
  v19 = v14;
  if ( v14 )
  {
    v8 = (void *)ULongLongToULong(2LL * v17, &v13);
    v7 = (int)v8;
    if ( (int)v8 >= 0 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, char *))(*(_DWORD *)v15 + 12))(
                     *(_DWORD *)(*(_DWORD *)v15 + 12),
                     v15,
                     v6,
                     v13,
                     v18);
      v7 = (int)v8;
      if ( (int)v8 >= 0 )
      {
        v9 = 0;
        v7 = 0;
        *v16 = v6;
        goto LABEL_12;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v8,
      v10,
      v11,
      v12);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (void *)0x8007000E,
      v10,
      v11,
      v12);
  }
  v2 = v14;
  v9 = (unsigned int *)v19;
LABEL_12:
  v20 = -1;
  if ( v2 )
  {
    v15 = CoTaskMemFree;
    v16 = v9;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  return (void *)v7;
}
