/*
 * XREFs of sub_1804C4B14 @ 0x1804C4B14
 * Callers:
 *     sub_18013456C @ 0x18013456C (sub_18013456C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C4C1C @ 0x1804C4C1C (sub_1804C4C1C.c)
 *     sub_1804C4CF0 @ 0x1804C4CF0 (sub_1804C4CF0.c)
 *     sub_1804C4E08 @ 0x1804C4E08 (sub_1804C4E08.c)
 *     sub_1805429E8 @ 0x1805429E8 (sub_1805429E8.c)
 */

__int64 __fastcall sub_1804C4B14(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  HRESULT v6; // esi
  __int64 v7; // rcx
  IStream *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  IStream *v12; // rbx
  unsigned int v13; // eax
  IStream *v15; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v15) >= 0 )
    {
      v8 = v15;
      v9 = sub_1804C4C1C(v7, v15);
      sub_1804C4CF0(a1, v10, v9, v8);
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
    }
    GetDpiForWindow(*(HWND *)(a2 + 872));
    if ( (int)sub_1805429E8(a3) >= 0 )
    {
      v12 = v15;
      v13 = sub_1804C4C1C(v11, v15);
      sub_1804C4E08(a1, v13, v12);
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)v6;
}
