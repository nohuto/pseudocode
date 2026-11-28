/*
 * XREFs of sub_1800243B8 @ 0x1800243B8
 * Callers:
 *     sub_1800242EC @ 0x1800242EC (sub_1800242EC.c)
 *     sub_18042EB58 @ 0x18042EB58 (sub_18042EB58.c)
 *     sub_180430C9C @ 0x180430C9C (sub_180430C9C.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 * Callees:
 *     sub_180024570 @ 0x180024570 (sub_180024570.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042D228 @ 0x18042D228 (sub_18042D228.c)
 */

__int64 __fastcall sub_1800243B8(__int64 a1, IUnknown *a2, int a3, __int64 a4, char a5)
{
  __int64 result; // rax
  char v9; // cl
  __int64 v10; // rax
  bool v11; // al
  int v12; // ecx
  _UNKNOWN **v13; // rdx
  __int64 v14; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  result = ((__int64 (__fastcall *)(IUnknown *, const IID *, IUnknown **))a2->lpVtbl->QueryInterface)(
             a2,
             &stru_18061D230,
             &punk);
  if ( (int)result < 0 )
    return result;
  IUnknown_Set((IUnknown **)(a1 + 216), punk);
  v9 = a3 == 0;
  *(_BYTE *)(a1 + 268) = a3 == 0;
  *(IID *)(a1 + 228) = stru_180625EE0;
  if ( !a3 )
  {
    *(_BYTE *)(a1 + 268) = 1;
    v9 = 1;
LABEL_4:
    *(_DWORD *)(a1 + 224) = 1;
    goto LABEL_5;
  }
  if ( a3 == 1 )
  {
    ((void (__fastcall *)(IUnknown *, __int64, int *))a2->lpVtbl[2].Release)(a2, 2LL, &v17);
    v9 = *(_BYTE *)(a1 + 268);
    if ( !v9 )
    {
      v9 = (v17 & 2) != 0;
      *(_BYTE *)(a1 + 268) = v9;
      if ( !v9 )
      {
        v11 = (unsigned __int8)sub_18042D228(*(_QWORD *)(a1 + 216)) == 0;
        *(_BYTE *)(a1 + 268) = v11;
        v9 = v11;
      }
    }
    goto LABEL_4;
  }
LABEL_5:
  *(_BYTE *)(a1 + 270) = 0;
  if ( v9 && ((int (__fastcall *)(IUnknown *, _QWORD, IID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &rclsid) >= 0 )
  {
    v10 = *(_QWORD *)&rclsid.Data1;
    if ( !*(_QWORD *)&rclsid.Data1 )
      v10 = *(_QWORD *)rclsid.Data4;
    if ( v10 )
    {
      *(_BYTE *)(a1 + 270) = 0;
      if ( a5 )
      {
        v12 = 0;
        v13 = &off_1806FF5E8;
        do
        {
          if ( *(_BYTE *)(a1 + 270) )
            break;
          v14 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)*v13;
          if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)*v13 )
            v14 = *(_QWORD *)rclsid.Data4 - *((_QWORD *)*v13 + 1);
          if ( !v14 )
            *(_BYTE *)(a1 + 270) = 1;
          ++v12;
          ++v13;
        }
        while ( !v12 );
      }
      if ( CoCreateInstance(&rclsid, 0LL, 3u, &stru_18061D160, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 128LL))(ppv, &v17) >= 0 && (v17 & 6) == 6 )
          *(_BYTE *)(a1 + 268) = 0;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return sub_180024570(a1);
}
