/*
 * XREFs of sub_180010F70 @ 0x180010F70
 * Callers:
 *     sub_180010EC0 @ 0x180010EC0 (sub_180010EC0.c)
 * Callees:
 *     sub_180011078 @ 0x180011078 (sub_180011078.c)
 *     sub_18002C0E4 @ 0x18002C0E4 (sub_18002C0E4.c)
 *     sub_1800B3568 @ 0x1800B3568 (sub_1800B3568.c)
 *     sub_1800B3674 @ 0x1800B3674 (sub_1800B3674.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180010F70(__int64 a1, float *a2, int a3)
{
  float v4; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm7_4
  float v8; // xmm6_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  int v11; // ebx
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v16; // rdx
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF
  float v19; // [rsp+88h] [rbp+28h] BYREF
  int v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = a3;
  v4 = *a2;
  v6 = (float)*(int *)(a1 + 40);
  LOBYTE(v20) = 0;
  v7 = a2[1];
  v8 = fminf(v4, v6 - 1.0);
  v9 = (float)*(int *)(a1 + 44);
  *(float *)&v18 = v8;
  v10 = fminf(v7, v9 - 1.0);
  v19 = v10;
  v11 = sub_18002C0E4(a1, (_DWORD)a2, a3, (unsigned int)&v18, (__int64)&v19, (__int64)&v20);
  if ( v11 < 0 )
  {
    v16 = 826LL;
LABEL_9:
    sub_1800D1940(retaddr, v16, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( (_BYTE)v20 )
  {
    v8 = *(float *)&v18;
    v10 = v19;
  }
  v18 = 0LL;
  v11 = sub_1800B3674(a1 + 80, &v18);
  if ( v11 < 0 )
  {
    v16 = 833LL;
    goto LABEL_9;
  }
  v12 = v18;
  v13 = sub_1800B3568(v18, a2);
  v14 = v13;
  if ( v13 < 0 )
  {
    sub_1800D1940(retaddr, 834LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v13);
    return v14;
  }
  else
  {
    *(float *)(v12 + 16) = v8;
    *(float *)(v12 + 20) = v10;
    sub_180011078(v12);
    return 0LL;
  }
}
