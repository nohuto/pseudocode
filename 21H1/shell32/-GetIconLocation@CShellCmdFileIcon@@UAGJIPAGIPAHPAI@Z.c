/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z @ 0x69B605E0
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UAGJIPADIPAHPAI@Z @ 0x69B60570 (-GetIconLocation@CShellCmdFileIcon@@UAGJIPADIPAHPAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$SCFIconPathLoad@AAKAA_N@FileExplorerTelemetry@@SGXAAKAA_N@Z @ 0x69B603D2 (--$SCFIconPathLoad@AAKAA_N@FileExplorerTelemetry@@SGXAAKAA_N@Z.c)
 *     ?SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z @ 0x69B6083E (-SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z.c)
 *     ?SHMapUrlToZone@@YGJPBGPAUIUnknown@@KPAK@Z @ 0x69B60915 (-SHMapUrlToZone@@YGJPBGPAUIUnknown@@KPAK@Z.c)
 */

int __stdcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int v6; // esi
  const unsigned __int16 *v8; // ecx
  IUnknown_vtbl *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-2C0h]
  unsigned int v11; // [esp+0h] [ebp-2C0h]
  char *v12; // [esp+4h] [ebp-2BCh]
  const unsigned __int16 *v13; // [esp+4h] [ebp-2BCh]
  int v14; // [esp+8h] [ebp-2B8h]
  char v15; // [esp+Fh] [ebp-2B1h] BYREF
  struct IUnknown v16; // [esp+10h] [ebp-2B0h] BYREF
  WCHAR sz[340]; // [esp+14h] [ebp-2ACh] BYREF

  if ( !*((_WORD *)this + 6) )
  {
    v6 = -2147467259;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\scffile.cpp",
      (void *)v6,
      v10,
      v12,
      v14);
    return v6;
  }
  *a6 = 2;
  *a5 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return -2147483638;
  v6 = SHGetPrivateProfileString(L"Shell", L"IconFile", 0, 0, sz, 340, (char *)this + 12);
  if ( v6 < 0 )
    goto LABEL_3;
  PathUnquoteSpacesW(sz);
  if ( SHMapUrlToZone(v8, &v16, v10, (unsigned int *)v12) >= 0 )
  {
    v9 = v16.__vftable;
  }
  else
  {
    v9 = 0;
    v16.__vftable = 0;
  }
  v15 = 1;
  if ( !v9 || SHWindowsPolicy(POLID_EnableShellShortcutIconRemotePath) )
  {
    *a5 = PathParseIconLocationW(sz);
    v6 = StringCchCopyW(a4, (char *)a3, sz, v11, v13);
    if ( v6 < 0 )
      goto LABEL_3;
    v15 = 0;
  }
  FileExplorerTelemetry::SCFIconPathLoad<unsigned long &,bool &>((int *)&v16, &v15);
  return 0;
}
