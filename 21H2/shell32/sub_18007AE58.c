/*
 * XREFs of sub_18007AE58 @ 0x18007AE58
 * Callers:
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 * Callees:
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180134384 @ 0x180134384 (sub_180134384.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007AE58(__int64 a1, int a2)
{
  int v3; // eax
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 904) = a2;
  v3 = sub_180079A44(a1);
  if ( v3 < 0 )
    sub_180121B74(retaddr, 4394LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v3);
  v4 = sub_1800796FC(a1);
  if ( v4 < 0 )
    sub_180121B74(retaddr, 4395LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v4);
  result = sub_1800BF9EC(a1);
  if ( (_BYTE)result )
  {
    v11 = a1;
    v8[0] = retaddr;
    v8[1] = "shell\\shell32\\listviewhost.cpp";
    v8[2] = "_SetIconSizeInternal";
    v9 = 4399;
    sub_180087AB0(&v6);
    result = sub_180134384(&v11);
    if ( (int)result < 0 )
      result = sub_180202C24((unsigned int)result, &v6, 3261926LL, v8);
    if ( v6 )
    {
      result = v7;
      *(_DWORD *)(v6 + 16) = v7;
    }
  }
  return result;
}
