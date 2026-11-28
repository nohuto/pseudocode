/*
 * XREFs of sub_18059C960 @ 0x18059C960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_18059C4E8 @ 0x18059C4E8 (sub_18059C4E8.c)
 *     sub_18059CE6C @ 0x18059CE6C (sub_18059CE6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059C960(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+2Ch] [rbp-24h]
  _QWORD v7[3]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v8; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v10; // [rsp+68h] [rbp+18h] BYREF
  LPCWSTR *v11; // [rsp+70h] [rbp+20h] BYREF

  v10 = a2;
  v11 = (LPCWSTR *)&v10;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v7[2] = "Clear";
  v8 = 59;
  LOBYTE(a2) = 1;
  sub_18059CE6C(&unk_180704668, a2);
  sub_180087AB0(&v5);
  v2 = sub_18059C4E8(&v11);
  v3 = v2;
  if ( v2 < 0 )
    sub_180202C24(v2, (__int64)&v5, 0xCADC20u, (__int64)v7);
  if ( v5 )
    *(_DWORD *)(v5 + 16) = v6;
  return v3;
}
