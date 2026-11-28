/*
 * XREFs of SHELL32_913 @ 0x180271C40
 * Callers:
 *     sub_1802CB080 @ 0x1802CB080 (sub_1802CB080.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180235C0C @ 0x180235C0C (sub_180235C0C.c)
 *     sub_180271AEC @ 0x180271AEC (sub_180271AEC.c)
 *     sub_180271D80 @ 0x180271D80 (sub_180271D80.c)
 */

__int64 __fastcall SHELL32_913(IShellItem *a1, const WCHAR *a2, __int64 a3, int a4, PCWSTR *a5)
{
  int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-348h] BYREF
  __int64 v11; // [rsp+38h] [rbp-340h] BYREF
  WCHAR v12[128]; // [rsp+40h] [rbp-338h] BYREF
  _BYTE v13[528]; // [rsp+140h] [rbp-238h] BYREF

  *a5 = 0LL;
  sub_180235C0C(a4, v12, 0x80u);
  v7 = sub_180271D80(a2, (__int64)&v10);
  if ( v7 >= 0 )
  {
    if ( ((int (__fastcall *)(IShellItem *, _QWORD, void *, void *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &unk_180616D50,
           &unk_180634D70,
           &v11) < 0 )
    {
      v7 = -2147467263;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, WCHAR *, PCWSTR *))(*(_QWORD *)v11 + 48LL))(
             v11,
             v13,
             v10,
             v12,
             a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v7 == -2147467263 )
      return (unsigned int)sub_180271AEC((size_t)v13, v10, v12, v8, a1, a5);
  }
  return (unsigned int)v7;
}
