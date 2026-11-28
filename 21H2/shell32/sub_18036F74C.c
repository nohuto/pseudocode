/*
 * XREFs of sub_18036F74C @ 0x18036F74C
 * Callers:
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036F74C(__int64 a1, const WCHAR *a2, __int64 a3, HKEY *a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  if ( (int)sub_1800ABE14(a2, 1u, &v12) >= 0 )
  {
    v7 = StrCmpICW(*(LPCWSTR *)(a1 + 16), L"MSAutoRun");
    v8 = v12;
    if ( v7 )
    {
      v10 = RegOpenKeyExW(HKEY_CLASSES_ROOT, *(LPCWSTR *)(a1 + 48), 0, 0x20019u, a4);
      v6 = v10;
      if ( v10 > 0 )
        v6 = (unsigned __int16)v10 | 0x80070000;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 224LL))(v12);
      *a4 = (HKEY)v9;
      v6 = v9 == 0 ? 0x80070057 : 0;
    }
    sub_1800AB7BC(v8);
  }
  return v6;
}
