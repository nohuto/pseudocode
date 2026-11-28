/*
 * XREFs of sub_1800849F8 @ 0x1800849F8
 * Callers:
 *     sub_180083C1C @ 0x180083C1C (sub_180083C1C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180087AF8 @ 0x180087AF8 (sub_180087AF8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800849F8(__int64 a1)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  IStream *v12; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  v12 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    v10 = 2147942414LL;
    v11 = 126LL;
LABEL_14:
    sub_1800D1940(retaddr, v11, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v10);
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 129LL;
LABEL_13:
    v10 = (unsigned int)v4;
    goto LABEL_14;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LOBYTE(v6) = 1;
  sub_180087AF8(&unk_1807072C0, v6, 0LL);
  LOBYTE(v7) = 101;
  LOBYTE(v8) = 1;
  sub_180087AF8(&unk_1807072C0, v8, v7);
  v4 = IStream_Reset(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 137LL;
    goto LABEL_13;
  }
  v4 = PSPropertyBag_WriteStream(*(IPropertyBag **)(a1 + 248), L"IconLayouts", v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 139LL;
    goto LABEL_13;
  }
  v4 = PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 248), L"IconNameVersion", *(_DWORD *)(a1 + 224));
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 140LL;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_7:
  sub_180018090((__int64 *)&v12);
  return v5;
}
