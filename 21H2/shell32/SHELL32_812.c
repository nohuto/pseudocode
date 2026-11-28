/*
 * XREFs of SHELL32_812 @ 0x18052E7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052CEF4 @ 0x18052CEF4 (sub_18052CEF4.c)
 */

__int64 __fastcall SHELL32_812(__int64 a1, PWSTR *a2)
{
  HRESULT v4; // esi
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = sub_18008B750();
    v6 = sub_18052CEF4(a1, &v8, v5);
    if ( v6 >= 0 )
    {
      v6 = sub_18002F230(v8, (__int64)&unk_180626220, a2);
      if ( v6 < 0 )
        v6 = -2147024894;
      (*(void (**)(void))(*(_QWORD *)v8 + 16LL))();
    }
    if ( !v4 )
      CoUninitialize();
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
