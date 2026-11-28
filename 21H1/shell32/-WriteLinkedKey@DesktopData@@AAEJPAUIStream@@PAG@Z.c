/*
 * XREFs of ?WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6996205B
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?StreamHelper_WriteString@@YGJABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PAGPAUIStream@@PBG@Z @ 0x6992F119 (-StreamHelper_WriteString@@YGJABV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall DesktopData::WriteLinkedKey(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v4; // eax
  void *v5; // esi
  const wchar_t *v6; // eax
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-42Ch]
  const char *v10; // [esp+4h] [ebp-428h]
  int v11; // [esp+8h] [ebp-424h]
  void (__stdcall *v12)(LPVOID); // [esp+10h] [ebp-41Ch] BYREF
  unsigned __int16 *v13; // [esp+14h] [ebp-418h] BYREF
  unsigned __int16 *v14; // [esp+18h] [ebp-414h] BYREF
  unsigned __int16 v15[256]; // [esp+1Ch] [ebp-410h] BYREF
  unsigned __int16 v16[262]; // [esp+21Ch] [ebp-210h] BYREF
  int v17; // [esp+428h] [ebp-4h]

  v13 = a3;
  DesktopData::GetDesktopKey(this, (void (__stdcall *)(LPVOID))&v14);
  v17 = 0;
  v4 = StringCchPrintfW((va_list)this, v16, 256, L"    This Key: \"%s\"\r\n", v14);
  v5 = v4 != -2147024774 ? (void *)v4 : 0;
  if ( (int)v5 < 0 )
    goto LABEL_6;
  v6 = (const wchar_t *)*((_DWORD *)this + 3);
  if ( !v6 )
    v6 = L"<none>";
  v7 = StringCchPrintfW((va_list)this, v15, 256, L"%s    LinkedKey: \"%s\"", v16, v6);
  v5 = v7 != -2147024774 ? (void *)v7 : 0;
  if ( (int)v5 >= 0 && (v5 = (void *)StreamHelper_WriteString((__int16 **)this + 3, (int)v13, a2, v15), (int)v5 >= 0) )
    v5 = 0;
  else
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      v5,
      v9,
      v10,
      v11);
  v17 = -1;
  if ( v14 )
  {
    v13 = v14;
    v12 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  return v5;
}
