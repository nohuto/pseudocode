/*
 * XREFs of SHELL32_IconCacheRestore_0 @ 0x18003C188
 * Callers:
 *     SHELL32_IconCacheRestore @ 0x18003C150 (SHELL32_IconCacheRestore.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 * Callees:
 *     sub_18003C50C @ 0x18003C50C (sub_18003C50C.c)
 *     sub_18003C780 @ 0x18003C780 (sub_18003C780.c)
 *     sub_18003C7DC @ 0x18003C7DC (sub_18003C7DC.c)
 *     sub_18003C824 @ 0x18003C824 (sub_18003C824.c)
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_18003CCA0 @ 0x18003CCA0 (sub_18003CCA0.c)
 *     sub_18003CD18 @ 0x18003CD18 (sub_18003CD18.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ @ 0x180049A14 (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800AAF2C @ 0x1800AAF2C (sub_1800AAF2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180290094 @ 0x180290094 (sub_180290094.c)
 */

_BOOL8 __fastcall SHELL32_IconCacheRestore_0(unsigned int a1)
{
  BOOL v2; // ebx
  int v3; // edi
  __int64 v4; // rcx
  IStream *ppstm; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE pv[80]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v8[40]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszFile[264]; // [rsp+1C8h] [rbp+C0h] BYREF

  sub_1800AAF2C(v8, "LoadCache");
  v8[0] = off_1805B34A0;
  sub_18003C50C(v8);
  v2 = 0;
  v3 = 0;
  if ( !GetSystemMetrics(67) && (int)sub_18003CD18(pszFile) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) < 0
      || !(unsigned int)sub_18003CCA0(pv, a1)
      || (int)sub_18003C890(v4, ppstm) < 0
      || (int)sub_18003C824() < 0 )
    {
      v3 = -2147467259;
      sub_180290094();
    }
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    v2 = v3 >= 0;
  }
  UnDecorator::getTemplateArgumentList(v8, (unsigned int)v3);
  v8[0] = off_1805B34A0;
  sub_18003C7DC(v8);
  sub_18003C780(v8);
  return v2;
}
