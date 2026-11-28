/*
 * XREFs of sub_1801F1CA0 @ 0x1801F1CA0
 * Callers:
 *     sub_1801EDC50 @ 0x1801EDC50 (sub_1801EDC50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F6788 @ 0x1801F6788 (sub_1801F6788.c)
 */

__int64 __fastcall sub_1801F1CA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-40h] BYREF
  int pvData; // [rsp+3Ch] [rbp-3Ch] BYREF
  WCHAR value[20]; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = PSCreateMemoryPropertyStore(&stru_180620988, &ppv);
  if ( v5 >= 0 )
  {
    sub_1801F6788(a1 + 132, 0xFFFFFFFFLL, value);
    PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"Disc Label", value);
    pcbData = 4;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
            L"Auto Close Wizard",
            0LL,
            &pvData,
            &pcbData)
      && pvData )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"Auto Close Wizard", 1);
    }
    v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_180620988, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
