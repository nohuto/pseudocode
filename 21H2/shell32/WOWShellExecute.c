/*
 * XREFs of WOWShellExecute @ 0x1802052D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB29C @ 0x1800AB29C (sub_1800AB29C.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_1800AD4F0 @ 0x1800AD4F0 (sub_1800AD4F0.c)
 *     sub_1800B0A38 @ 0x1800B0A38 (sub_1800B0A38.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180203B58 @ 0x180203B58 (sub_180203B58.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WOWShellExecute(__int64 a1, __int64 a2, __int64 a3, void *a4, __int64 a5, int a6, __int64 a7)
{
  void *v7; // rax
  __int64 v8; // rdi
  LPVOID v9; // rax
  IUnknown *v10; // rbx
  _DWORD v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  void *v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  __int128 v19; // [rsp+58h] [rbp-A8h]
  __int128 v20; // [rsp+68h] [rbp-98h]
  __int128 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  _QWORD v23[14]; // [rsp+90h] [rbp-70h] BYREF
  HLOCAL hMem[2]; // [rsp+100h] [rbp+0h]

  v12[0] = 112;
  v12[1] = 5376;
  v13 = a1;
  v14 = a2;
  v15 = a3;
  v7 = &unk_180627730;
  if ( a4 )
    v7 = a4;
  v16 = v7;
  v17 = a5;
  v18 = a6;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v8 = 8LL;
  *(_OWORD *)hMem = 0LL;
  memset(v23, 0, sizeof(v23));
  if ( (unsigned int)sub_180203B58((__int64)v23, (__int64)v12) )
  {
    v9 = sub_180114470(0x110uLL);
    if ( v9 )
      v10 = (IUnknown *)sub_1800B0A38((__int64)v9, 0LL, a7);
    else
      v10 = 0LL;
    if ( v10 )
    {
      sub_1800AB404(v10, (__int64)v23);
      sub_1800AB29C((__int64)v10, (__int64)v23);
      v8 = v23[7];
      sub_1800AD4F0((volatile signed __int32 *)v10);
    }
  }
  LocalFree(hMem[0]);
  LocalFree(hMem[1]);
  return v8;
}
