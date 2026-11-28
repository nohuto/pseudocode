/*
 * XREFs of sub_1804A5070 @ 0x1804A5070
 * Callers:
 *     sub_180363E10 @ 0x180363E10 (sub_180363E10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A5070(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  const WCHAR *ExtensionW; // rax
  _BYTE v8[272]; // [rsp+30h] [rbp-338h] BYREF
  WCHAR pszPath[264]; // [rsp+140h] [rbp-228h] BYREF

  v3 = 0;
  if ( a2 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, a3, 0x8000LL, v8);
  else
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 128LL))(a1, a3, 0x8000LL, v8);
  if ( v5 >= 0 && (int)SHCORE_145(v8, a3, pszPath, 260LL) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        return 1;
    }
  }
  return v3;
}
