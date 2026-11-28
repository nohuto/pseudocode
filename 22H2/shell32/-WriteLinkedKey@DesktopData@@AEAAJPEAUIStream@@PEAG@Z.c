/*
 * XREFs of ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C92FC
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800544C0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x180054948 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180059694 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::WriteLinkedKey(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // ebx
  const wchar_t *v7; // rax
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  LPVOID pv; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v13[256]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v14[256]; // [rsp+240h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  DesktopData::GetDesktopKey((__int64)this, &pv);
  v6 = StringCchPrintfW(v13, 256LL, L"    This Key: \"%s\"\r\n", pv);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 983LL;
  }
  else
  {
    v7 = L"<none>";
    if ( *((_QWORD *)this + 3) )
      v7 = (const wchar_t *)*((_QWORD *)this + 3);
    v6 = StringCchPrintfW(v14, 256LL, L"%s    LinkedKey: \"%s\"", v13, v7);
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v10 = (unsigned int)v6;
      v11 = 991LL;
    }
    else
    {
      v8 = StreamHelper_WriteString((_QWORD *)this + 3, a3, (__int64)a2, v14);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v10 = (unsigned int)v8;
      v11 = 999LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v10);
LABEL_11:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v6;
}
