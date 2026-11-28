/*
 * XREFs of ?TryCheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG3PEAPEAU1@@Z @ 0x18033A84C
 * Callers:
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x18033AB80 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TryCheckAndOpenRestrictionKey(
        HKEY a1,
        int a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *lpValueName,
        HKEY hKey)
{
  HKEY v7; // rdi
  LSTATUS v8; // eax
  signed int v9; // ebx
  LSTATUS Value; // eax
  HKEY v11; // rax
  HKEY phkResult; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v7 = hKey;
  *(_QWORD *)hKey = 0LL;
  if ( a2 != -1 )
    a4 = (const WCHAR *)(&off_18048D4D0[2 * a2])[a3];
  hKey = 0LL;
  phkResult = 0LL;
  v14 = 1;
  v8 = RegOpenKeyExW(a1, a4, 0, 0x20119u, &phkResult);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v14 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      phkResult);
  if ( v9 >= 0 )
  {
    if ( lpValueName )
    {
      Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
      v9 = Value;
      if ( Value > 0 )
        v9 = (unsigned __int16)Value | 0x80070000;
    }
  }
  if ( v9 != -2147024894 )
  {
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v9);
      goto LABEL_16;
    }
    v11 = hKey;
    hKey = 0LL;
    *(_QWORD *)v7 = v11;
  }
  v9 = 0;
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v9;
}
