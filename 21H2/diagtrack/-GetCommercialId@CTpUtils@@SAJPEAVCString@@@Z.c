/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FD810
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800687A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A658 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B270 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800FF358 (TelGetLocalAllowTelemetryRegPath.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  const struct std::nothrow_t *v2; // rdx
  int String; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  wchar_t *v6; // rbx
  const wchar_t *LocalAllowTelemetryRegPath; // rax
  wchar_t *v9; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp-10h]
  int v11; // [rsp+4Ch] [rbp-Ch]

  v9 = 0LL;
  v11 = 0;
  v10 = 0;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"CommercialId",
             word_1802F4BE8,
             (struct CString *)&v9,
             1,
             1);
  if ( String < 0 || (v6 = v9) == 0LL || !v11 )
  {
    LocalAllowTelemetryRegPath = (const wchar_t *)TelGetLocalAllowTelemetryRegPath();
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               LocalAllowTelemetryRegPath,
               L"CommercialId",
               word_1802F4BE8,
               (struct CString *)&v9,
               1,
               1);
    v6 = v9;
  }
  if ( String >= 0 )
    CString::Copy(this, v6, v4, v5);
  if ( v6 )
    operator delete(v6, v2);
  return (unsigned int)String;
}
