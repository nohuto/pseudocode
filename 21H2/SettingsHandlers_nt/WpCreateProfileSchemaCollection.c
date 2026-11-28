/*
 * XREFs of WpCreateProfileSchemaCollection @ 0x1801F6DBC
 * Callers:
 *     WpCreateXmlDoc @ 0x1801F6898 (WpCreateXmlDoc.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180013E68 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1801F4E5C (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WpCreateProfileSchemaCollection(struct IXMLDOMSchemaCollection **a1)
{
  struct IXMLDOMSchemaCollection *v2; // rbx
  UINT SystemWindowsDirectoryW; // eax
  unsigned int LastError; // edi
  int v5; // eax
  const struct _XC_SCHEMA_LOCATION *v6; // rcx
  struct IXMLDOMSchemaCollection *v8; // [rsp+20h] [rbp-248h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  VariantInit(&pvarg);
  memset_0(Buffer, 0, 0x208uLL);
  *a1 = 0LL;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
    {
      v5 = StringCchCatW((unsigned __int16 *)Buffer, 260LL, (char *)L"\\L2Schemas\\");
      LastError = v5;
      v6 = (const struct _XC_SCHEMA_LOCATION *)(v5 & 0x1FFF0000);
      if ( (_DWORD)v6 == 458752 )
        LastError = (unsigned __int16)v5;
      if ( v5 >= 0 )
        LastError = 0;
      if ( !LastError )
      {
        LastError = XcCreateSchemaCollection(v6, (unsigned int)v5, (char *)Buffer, &v8);
        if ( LastError )
          v2 = v8;
        else
          *a1 = v8;
      }
    }
    else
    {
      LastError = 122;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  VariantClear(&pvarg);
  if ( v2 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v2->lpVtbl->Release)(v2);
  return LastError;
}
