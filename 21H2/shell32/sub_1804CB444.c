/*
 * XREFs of sub_1804CB444 @ 0x1804CB444
 * Callers:
 *     sub_1804CB2E0 @ 0x1804CB2E0 (sub_1804CB2E0.c)
 * Callees:
 *     sub_18047AD14 @ 0x18047AD14 (sub_18047AD14.c)
 */

__int64 __fastcall sub_1804CB444(__int64 a1, __int64 a2, DWORD a3, IStream **a4)
{
  int v6; // eax
  const WCHAR *v8; // r8
  IStream *v9; // rax

  v6 = sub_18047AD14(*(_QWORD *)(a1 + 80)) - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 2147500037LL;
    v8 = L"NetServerColsX";
  }
  else
  {
    v8 = L"NetDomainColsX";
  }
  v9 = SHOpenRegStream2W(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", v8, a3);
  *a4 = v9;
  return v9 == 0LL ? 0x80004005 : 0;
}
